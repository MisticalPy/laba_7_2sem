/*
 * Что делает: своя реализация std::unique — убирает подряд идущие дубликаты
 * Алгоритм: два указателя (slow и fast):
 *   - fast идёт по всему диапазону
 *   - slow указывает на позицию для следующего уникального элемента
 *   - если *fast != *(slow-1), записываем *fast на позицию slow и двигаем slow
 * Время: O(n) — линейное
 * Вход: итераторы [first, last)
 * Выход: итератор за последний уникальный элемент
 */

#include <iostream>
#include <vector>
#include <algorithm> // для std::sort (в тестах)

template <typename Iter>
Iter Unique(Iter first, Iter last) {
    if (first == last) return last; // пустой диапазон

    Iter slow = first; // указывает на последний записанный уникальный элемент

    for (Iter fast = std::next(first); fast != last; ++fast) {
        if (*fast != *slow) { // нашли новый уникальный элемент
            ++slow;
            *slow = *fast; // записываем его следующим
        }
        // иначе — дубликат, просто пропускаем
    }

    return std::next(slow); // итератор ЗА последним уникальным
}

int main() {
    std::vector<int> v = {1, 1, 2, 3, 3, 3, 4, 4, 5};

    std::cout << "До: ";
    for (int x : v) std::cout << x << " ";
    std::cout << "\n";

    auto newEnd = Unique(v.begin(), v.end());
    v.erase(newEnd, v.end()); // удаляем "мусор" после новой границы

    std::cout << "После: ";
    for (int x : v) std::cout << x << " ";
    std::cout << "\n"; // 1 2 3 4 5

    // Тест 2: несортированный — убирает только ПОДРЯД идущие дубликаты
    std::vector<int> v2 = {1, 1, 2, 1, 1, 3};
    auto end2 = Unique(v2.begin(), v2.end());
    v2.erase(end2, v2.end());
    std::cout << "Тест 2: ";
    for (int x : v2) std::cout << x << " ";
    std::cout << "\n"; // 1 2 1 3

    return 0;
}
