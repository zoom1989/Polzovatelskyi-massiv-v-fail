#include <iostream>
#include <fstream>
#include <windows.h>

int main() {
    // Устанавливаем кодировку UTF-8 для консоли Windows
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n;

    // Запрашиваем размер массива
    std::cout << "Введите размер массива: ";
    std::cin >> n;

    // Проверяем, что размер положительный
    if (n <= 0) {
        std::cerr << "Ошибка: размер массива должен быть положительным" << std::endl;
        return 1;
    }

    // Создаём динамический массив
    int* arr = new int[n];

    // Заполняем массив с клавиатуры
    for (int i = 0; i < n; i++) {
        std::cout << "arr[" << i << "] = ";
        std::cin >> arr[i];
    }

    // Открываем файл для записи
    std::ofstream file("out.txt");

    // Проверяем, открылся ли файл
    if (!file.is_open()) {
        std::cerr << "Ошибка: не удалось создать файл out.txt" << std::endl;
        delete[] arr;
        return 1;
    }

    // Записываем размер массива в файл
    file << n << std::endl;

    // Записываем массив в обратном порядке
    for (int i = n - 1; i >= 0; i--) {
        file << arr[i];
        if (i > 0) {
            file << " "; // Добавляем пробел между числами
        }
    }

    file.close(); // Закрываем файл

    // Освобождаем память
    delete[] arr;

    std::cout << "Массив успешно записан в файл out.txt" << std::endl;

    return 0;
}