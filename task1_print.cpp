/*
 * Что делает: шаблонная функция Print для печати элементов любого контейнера
 * Вход: контейнер + строка-разделитель
 * Выход: элементы контейнера через разделитель, в конце \n
 */

#include <iostream>
#include <vector>
#include <list>
#include <set>
#include <string>

// Шаблонная функция — работает с любым контейнером, элементы которого можно вывести через <<
template <typename Container>
void Print(const Container& container, const std::string& delimiter) {
    bool first = true;
    for (const auto& element : container) {
        if (!first) {
            std::cout << delimiter;
        }
        std::cout << element;
        first = false;
    }
    std::cout << "\n";
}

int main() {
    std::vector<int> v = {1, 2, 3};
    Print(v, ", ");      // 1, 2, 3

    std::list<std::string> words = {"apple", "banana", "cherry"};
    Print(words, " | "); // apple | banana | cherry

    std::set<int> s = {5, 3, 1, 4, 2};
    Print(s, "-");       // 1-2-3-4-5 (set отсортирован)

    return 0;
}
