/*
 * Что делает: фильтрует положительные числа из вектора и передаёт в PrintResults
 * Проблема Андрея: std::copy_if записывает в filtered.begin() — но filtered пустой!
 *   Запись в итератор пустого вектора — неопределённое поведение (UB)
 * Решение: использовать std::back_inserter(filtered), который автоматически вызывает push_back
 * Вход: вектор чисел
 * Выход: положительные числа, каждое на новой строке
 */

#include <algorithm>
#include <iostream>
#include <iterator>  // для std::back_inserter
#include <vector>

template <typename Iter>
void PrintResults(Iter first, Iter last) {
    for (Iter it = first; it != last; ++it)
        std::cout << *it << std::endl;
}

template <typename T>
void Process(const std::vector<T>& data) {
    std::vector<T> filtered;

    // ИСПРАВЛЕНИЕ: вместо filtered.begin() используем back_inserter
    // back_inserter автоматически вызывает push_back для каждого элемента
    auto filteredLast = std::copy_if(
        data.begin(),
        data.end(),
        std::back_inserter(filtered),  // <-- вот исправление!
        [](const T& x) { return x > 0; }
    );

    // filteredLast теперь = filtered.end() (back_inserter возвращает именно это)
    PrintResults(filtered.begin(), filtered.end());
}

int main() {
    std::vector<int> data = {-3, 1, -5, 4, 0, 2, -1, 7};
    std::cout << "Положительные числа:\n";
    Process(data);
    return 0;
}
