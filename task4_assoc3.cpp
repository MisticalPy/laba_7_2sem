/*
 * Что делает: для каждого слова выводит, какой раз оно встретилось
 * Вход: слова по одному (завершить через Ctrl+Z/Ctrl+D)
 * Выход: номер встречи для каждого слова (1, 2, 3...)
 */

#include <iostream>
#include <map>
#include <string>

int main() {
    std::map<std::string, int> counter; // слово -> количество встреч
    std::string word;

    std::cout << "Введите слова по одному (завершите через Ctrl+Z/Ctrl+D):\n";

    while (std::cin >> word) {
        ++counter[word]; // если ключа нет — создаётся с 0 и сразу инкрементируется
        std::cout << counter[word] << "\n";
    }

    return 0;
}
