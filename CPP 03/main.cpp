// Zadanie tablice:

// Napisz program zawierający trzy funkcje:

// 1) funkcja tablica, w której utworzysz tablicę o zadanej liczbie elementów. Niech funkcja poprosi o wprowadzenie liczb, które następnie będą przechowywane w tej tablicy. Wypisz liczby przechowywane w tablicy. Oblicz sumę oraz średnią liczb, wypisz je na ekran.

// 2) funkcja tablica_array: jak w punkcie 1, ale zamiast tablicy używaj kontenera std::array.

// 3) funkcja wektor: jak w punktach 1 oraz 2, ale używaj kontenera std::vector. W tym przypadku nie zadawaj wielkości kontenera na początku funkcji, ale dodawaj elementy dynamicznie do kontenera. Zdefiniuj komendę, która będzie oznaczać „koniec wprowadzania liczb”. Oprócz sumy i średniej elementów wypisz też wielkość kontenera. Co się stanie, jeśli użytkownik nie wprowadzi żadnej liczby? Sprawdzaj poprawność wprowadzonych danych. Zbadaj jaka jest różnica między metodami std::max_element std::min_element oraz std::max std::min.

// Działanie iteratorów:

// Zbadaj zachowanie iteratora w kontenerze vector: zadeklaruj vector i wypełnij go dowolnymi danymi. Następnie pobierz iterator do dowolnego elementu, np. pierwszego i wypisz wartość na który on wskazuje. Następnie dopisz kilka elementów do vectora i ponownie wypisz wartość na którą wskazuje pobrany wcześniej iterator. Co stało się z iteratorem? Czy wskazuje on na poprawne dane, uległ „przesunięciu”, wskazuje na end() lub może zupełnie niepoprawne dane? Zweryfikuj swoje ustalenia z dokumentacją. Jeśli zachowanie iteratora jest niepożądane, zaproponuj inny kontener, który będzie w takiej sytuacji zachowywał się poprawnie i zademonstruj jego działanie. 

// Zadanie analiza tekstu cd:

// - Niech program liczy ile razy dane słowo wystąpiło w tekście. Duże i małe litery traktujemy tak samo. Wyniki proszę zapisać w mapie, a następnie ją wypisać.
// - Niech program uszereguje słowa alfabetycznie (wypis).
// - Niech program uszereguje słowa od najkrótszego do najdłuższego. Jeśli dwa słowa mają taką samą długość, niech decyduje kolejność alfabetyczna (wypis).
// - Ile różnych słów jest w tekście? (wypis)
// - Ile w tekście jest wyrazów o parzystej liczbie liter i nieparzystej liczbie liter? (wypis)
// - Jaki jest najdłuższy wyraz w tekście? Jeśli jest ich kilka, wypisz wszystkie.
// - Usuń z mapy wszystkie słowa, które zawierają literę q. Wypisz zawartość mapy po tej operacji.
// - Znajdź i wypisz wszystkie słowa, które zawierają litery o i l.
// -* Wyszukuj i wypisuj wyrazy pochodne np. dom: domu, domy, domów, domowi...

// Wyniki analizy tekstu zapisz w pliku tekstowym.


#include <iostream>
#include <string>
#include <filesystem>
#include <fstream>
#include <cctype>

namespace fs = std::filesystem;

int main(int argc, char* argv[]) {

    if (argc < 2) {
        std::cout << "Podaj nazwe pliku jako argument wywolania!" << std::endl;
        return 1;
    }

    std::string nazwa_pliku = argv[1];

   
    if (!fs::exists(nazwa_pliku)) {
        std::cout << "Plik nie istnieje. Oto zawartosc biezacego katalogu:" << std::endl;
        for (const auto& entry : fs::directory_iterator(".")) {
            std::cout << entry.path().filename().string() << std::endl;
        }
        return 1;
    }

   
    std::ifstream plik_we(nazwa_pliku);
    if (!plik_we.is_open()) {
        std::cout << "Blad: Nie udalo sie otworzyc pliku." << std::endl;
        return 1;
    }

    int liczba_linii = 0;
    int liczba_slow = 0;
    int liczba_znakow = 0;
    std::string linia;

  
    while (std::getline(plik_we, linia)) {
        liczba_linii++;
        liczba_znakow += linia.length() + 1; 

        bool w_slowie = false;
        
        for (char c : linia) {
            // std::isspace wykrywa spacje/tabulatory, a std::ispunct znaki interpunkcyjne (np. myślnik)
            if (std::isspace(static_cast<unsigned char>(c)) || std::ispunct(static_cast<unsigned char>(c))) {
                w_slowie = false; 
            } else {

                if (!w_slowie) {
                    liczba_slow++;
                    w_slowie = true;
                }
            }
        }
    }
    plik_we.close();

  
    std::string nazwa_pliku_wy = "wyniki_" + nazwa_pliku;
    std::ofstream plik_wy(nazwa_pliku_wy);
    
    if (plik_wy.is_open()) {
        plik_wy << "Analiza pliku: " << nazwa_pliku << "\n";
        plik_wy << "Liczba linii: " << liczba_linii << "\n";
        plik_wy << "Liczba slow: " << liczba_slow << "\n";
        plik_wy << "Liczba znakow: " << liczba_znakow << "\n";
        plik_wy.close();
        
        std::cout << "Sukces! Wyniki zapisano w pliku: " << nazwa_pliku_wy << std::endl;
    } else {
        std::cout << "Blad: Nie udalo sie utworzyc pliku z wynikami." << std::endl;
        return 1;
    }

    return 0;
}