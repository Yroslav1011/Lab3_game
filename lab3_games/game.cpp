#include "game.h"
#include <random>
#include <iostream>

std::string generateSecretNumber() {
    std::string secret = "";
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> distrib(0, 9);

    while (secret.length() < 4) {
        char digit = '0' + distrib(gen); // Генерируем символ от '0' до '9'

        // Проверяем, нет ли уже такой цифры в строке
        bool exists = false;
        for (char c : secret) {
            if (c == digit) {
                exists = true;
                break;
            }
        }

        if (!exists) {
            // Не разрешаем первой цифре быть '0' (по желанию)
            if (secret.empty() && digit == '0') continue;
            secret += digit;
        }
    }
    return secret;
}

bool checkGuess(const std::string& secret, const std::string& guess, int& bulls, int& cows) {
    bulls = 0;
    cows = 0;

    for (int i = 0; i < 4; ++i) {
        if (guess[i] == secret[i]) {
            bulls++; // Цифра на своем месте
        } else {
            // Ищем эту цифру в другом месте
            for (int j = 0; j < 4; ++j) {
                if (guess[i] == secret[j]) {
                    cows++;
                    break;
                }
            }
        }
    }
    return bulls == 4;
}
