#include <windows.h>
#include <iostream>
#include <string>
#include "game.h"

using namespace std;

int main() {
    SetConsoleCP(1251);       // Устанавливаем кодировку для ввода
    SetConsoleOutputCP(1251); // Устанавливаем кодировку для вывода

    string secret = generateSecretNumber();
    string guess;
    int bulls, cows;

    cout << "Игра 'Быки и коровы'!" << endl;
    cout << "Компьютер загадал 4-значное число без повторяющихся цифр." << endl;
    cout << "Попробуйте угадать!" << endl;

    do {
        cout << "Введите 4 цифры: ";
        cin >> guess;

        // Проверка (длина и цифры)
        if (guess.length() != 4) {
            cout << "Ошибка! Введите ровно 4 цифры." << endl;
            continue;
        }

        bool win = checkGuess(secret, guess, bulls, cows);

        if (win) {
            cout << "4 быка! Вы угадали число " << secret << "!" << endl;
            break; // finish
        } else {
            cout << bulls << " быков и " << cows << " коров." << endl;
        }

    } while (true);

    return 0;
}
