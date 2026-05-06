/*
 * Что делает: для каждого числа из последовательности выводит YES если оно встречалось ранее, NO если нет
 * Вход: последовательность целых чисел (через пробел, завершается EOF или Enter)
 * Выход: YES/NO для каждого числа
 */

#include <iostream>
#include <set>

int main() {
    std::set<int> seen; // множество уже встреченных чисел
    int number;

    std::cout << "Введите числа через пробел (завершите ввод через Ctrl+Z/Ctrl+D):\n";

    while (std::cin >> number) {
        if (seen.count(number) > 0) {
            std::cout << "YES\n";
        } else {
            std::cout << "NO\n";
            seen.insert(number);
        }
    }

    return 0;
}
