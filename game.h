#ifndef GAME_H
#define GAME_H

#include <string>

// Генерирует 4-значное число без повторов и возвращает его как строку
std::string generateSecretNumber();

// Считает быков и коров. Возвращает тру, если игра выиграна (4 быка)
bool checkGuess(const std::string& secret, const std::string& guess, int& bulls, int& cows);

#endif
