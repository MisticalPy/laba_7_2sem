/*
 * Что делает: дублирует все элементы вектора в конце
 * Проблема Васи: push_back может вызвать реаллокацию памяти, итераторы становятся невалидными!
 * Решение: сохранить исходный размер до начала цикла и использовать индексы
 * Вход: шаблонный вектор
 * Выход: вектор с дублированными элементами
 */

#include <iostream>
#include <vector>

template <typename T>
void Duplicate(std::vector<T>& v) {
    // Запоминаем исходный размер ДО начала добавления
    // Проблема Васи: он итерировался через итераторы v.begin()..v.end(),
    // но push_back инвалидирует итераторы при реаллокации!
    size_t originalSize = v.size();
    v.reserve(originalSize * 2); // опционально: сразу выделяем память чтобы избежать реаллокации

    for (size_t i = 0; i < originalSize; ++i) {
        v.push_back(v[i]);
    }
}

int main() {
    std::vector<int> v = {1, 2, 3};

    std::cout << "До: ";
    for (int x : v) std::cout << x << " ";
    std::cout << "\n";

    Duplicate(v);

    std::cout << "После: ";
    for (int x : v) std::cout << x << " ";
    std::cout << "\n"; // 1 2 3 1 2 3

    return 0;
}
