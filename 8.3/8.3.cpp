// 8.3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <vector>
#include <cctype>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    string str;
    vector<long long> numbers;

    // Ввод строки
    cout << "Введите строку: ";
    getline(cin, str);

    string currentNumber = "";

    // Поиск чисел в строке
    for (char c : str) {
        if (isdigit(static_cast<unsigned char>(c))) {
            // Добавляем цифру к текущему числу
            currentNumber += c;
        }
        else {
            // Если число закончилось, сохраняем его
            if (!currentNumber.empty()) {
                numbers.push_back(stoll(currentNumber));
                currentNumber.clear();
            }
        }
    }

    // Проверка последнего числа
    if (!currentNumber.empty()) {
        numbers.push_back(stoll(currentNumber));
    }

    // Вывод найденных чисел
    cout << "Найденные числа: [";

    for (size_t i = 0; i < numbers.size(); i++) {
        cout << numbers[i];

        if (i < numbers.size() - 1) {
            cout << ", ";
        }
    }

    cout << "]" << endl;

    return 0;
}
