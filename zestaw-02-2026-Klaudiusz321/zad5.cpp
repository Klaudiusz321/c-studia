/* Napisz program konwertujący zadaną liczbę arabską z przedziału 0 .. 3999 na 
 * liczbę w zapisie rzymskim. Niech program zawiera funkcję std::string to_roman(int i)
 * odpowiedzialną za konwersję liczb arabskich na rzymskie. W przypadku podania
 * nieprawidłowej liczby niech funkcja to_roman zwraca pusty string (czyli ""). Niech
 * liczba w zapisie arabskim do przekonwertowania będzie podawana jako argument 
 * funkcji main. Wypisuj na ekran liczbę wejściową i przekonwertowaną.
 */

#include <iostream>
#include <string>

// Klaudiusz, Grupa Y, 2026-05-03

std::string to_roman(int i) {
    if (i <= 0 || i > 3999) return "";

    std::string result = "";
    int values[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    std::string numerals[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};

    for (int j = 0; j < 13; ++j) {
        while (i >= values[j]) {
            result += numerals[j];
            i -= values[j];
        }
    }
    return result;
}

#ifndef TEST_MODE
int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cerr << "Podaj liczbe" << std::endl;
        return 1;
    }

    try {
        int val = std::stoi(argv[1]);
        std::string roman = to_roman(val);
        std::cout << val << " -> " << (roman.empty() ? "\"\"" : roman) << std::endl;
    } catch (...) {
        std::cerr << "Zla liczba" << std::endl;
        return 1;
    }

    return 0;
}
#endif