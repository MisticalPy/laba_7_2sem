/*
 * Что делает: комплексная работа с вектором и алгоритмами STL
 *   1. Читает числа из файла в вектор
 *   2. Считает вхождения числа n (с клавиатуры), выводит позиции
 *   3. Считает чётные, их позиции; сумма чётных или всех в зависимости от условия
 *   4. Сортирует и выводит исходный + отсортированный наборы
 *   5. Переставляет первый и последний элементы
 * Вход: файл "numbers.txt" + число n с клавиатуры
 * Выход: результаты на экране
 */

#include <algorithm>  // count, count_if, find, find_if, sort, swap
#include <fstream>
#include <iostream>
#include <numeric>    // accumulate
#include <vector>

int main() {
    // --- Чтение из файла ---
    std::ifstream file("numbers.txt");
    if (!file.is_open()) {
        std::cerr << "Ошибка: не удалось открыть файл numbers.txt\n";
        return 1;
    }

    std::vector<int> data;
    int temp;
    while (file >> temp) {
        data.push_back(temp);
    }
    file.close();

    if (data.empty()) {
        std::cerr << "Ошибка: файл пуст или содержит некорректные данные\n";
        return 1;
    }

    // --- Контрольный вывод ---
    std::cout << "Введённые данные (" << data.size() << " элементов):\n";
    for (size_t i = 0; i < data.size(); ++i) {
        std::cout << "[" << i << "]=" << data[i] << " ";
    }
    std::cout << "\n\n";

    // --- Задание 1: поиск числа n ---
    int n;
    std::cout << "Введите число n для поиска: ";
    while (!(std::cin >> n)) {
        std::cin.clear();
        std::cin.ignore(1000, '\n');
        std::cout << "Некорректный ввод. Введите целое число: ";
    }

    int countN = std::count(data.begin(), data.end(), n);
    std::cout << "\nЧисло " << n << " встречается " << countN << " раз(а).\n";
    std::cout << "Позиции: ";
    auto it = data.begin();
    while ((it = std::find(it, data.end(), n)) != data.end()) {
        std::cout << (it - data.begin()) << " ";
        ++it;
    }
    std::cout << "\n\n";

    // --- Задание 2: чётные элементы ---
    int countEven = std::count_if(data.begin(), data.end(),
                                  [](int x) { return x % 2 == 0; });
    int countOdd = static_cast<int>(data.size()) - countEven;

    std::cout << "Чётных элементов: " << countEven << "\n";
    std::cout << "Позиции чётных: ";
    for (size_t i = 0; i < data.size(); ++i) {
        if (data[i] % 2 == 0) std::cout << i << " ";
    }
    std::cout << "\n";

    if (countEven > countOdd) {
        long long sumEven = 0;
        for (int x : data) if (x % 2 == 0) sumEven += x;
        std::cout << "Чётных больше нечётных → сумма чётных = " << sumEven << "\n";
    } else {
        long long sumAll = std::accumulate(data.begin(), data.end(), 0LL);
        std::cout << "Чётных не больше нечётных → сумма всех элементов = " << sumAll << "\n";
    }
    std::cout << "\n";

    // --- Задание 3: сортировка ---
    std::vector<int> sorted = data; // копия для сортировки (исходный сохраняем)
    std::sort(sorted.begin(), sorted.end());

    std::cout << "Исходный массив:     ";
    for (int x : data) std::cout << x << " ";
    std::cout << "\n";
    std::cout << "Отсортированный:     ";
    for (int x : sorted) std::cout << x << " ";
    std::cout << "\n\n";

    // --- Задание 4: перестановка первого и последнего ---
    std::swap(data.front(), data.back());
    std::cout << "После swap первого и последнего:\n";
    for (int x : data) std::cout << x << " ";
    std::cout << "\n";

    return 0;
}
