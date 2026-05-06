/*
 * Что делает: находит общие буквы всех введённых слов, выводит в алфавитном порядке
 * Вход: слова по одному на строке (завершить через Ctrl+Z/Ctrl+D)
 * Выход: строка из общих букв в алфавитном порядке
 */

#include <iostream>
#include <set>
#include <string>

int main() {
    std::string word;
    std::set<char> common; // общие буквы
    bool firstWord = true;

    std::cout << "Введите слова по одному (завершите через Ctrl+Z/Ctrl+D):\n";

    while (std::cin >> word) {
        // Из слова строим множество его букв
        std::set<char> letters(word.begin(), word.end());

        if (firstWord) {
            common = letters; // первое слово — задаёт начальное множество
            firstWord = false;
        } else {
            // Оставляем только те буквы, которые есть и в common, и в letters (пересечение)
            std::set<char> intersection;
            for (char c : common) {
                if (letters.count(c)) {
                    intersection.insert(c);
                }
            }
            common = intersection;
        }
    }

    // Вывод — set уже хранит в алфавитном порядке
    for (char c : common) {
        std::cout << c;
    }
    std::cout << "\n";

    return 0;
}
