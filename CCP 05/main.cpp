// Zadanie 1

// Stwórz wektor o 100 elementach i wypełnij go dowolnymi liczbami całkowitymi. Możesz wykorzystać algorytm iota lub generator liczb pseudolosowych. Następnie na wektorze wykonaj następujące operacje, wszystkie za pomocą algorytmów z biblioteki standardowej, nie należy używać pętli for:

// Wypisz zawartość wektora
// Oblicz i wypisz sumę wszystkich elementów
// Uszereguj elementy od największego do najmniejszego i wypisz zawartość wektora
// Usuń z wektora wszystkie liczby nieparzyste i wypisz zawartość wektora
// Znajdź i wypisz wszystkie liczby podzielne przez 4
// Usuń z wektora wszystkie duplikaty liczb
//  Przelicz wszystkie elementy wektora na ich trzecie potęgi
// Zadanie 2

// Wypełnij wektor 20ma pierwszymi wyrazami ciągu Fibonacciego, również z wykorzystaniem algorytmu, bez wykorzystania pętli for.

// Zadanie 3

// Wypełnij wektor 50ma dowolnymi słowami. Słowa nie powinny zawierać znaków diakrytycznych. Najlepiej wczytać je z dowolnego pliku tekstowego. Następnie

// Uszereguj słowa w kolejności odwrotnej do alfabetycznej, wypisz
//  Uszereguj słowa od najkrótszego do najdłuższego, wypisz
//   Zmień wszystkie litery na duże
// Na podstawie tego wektora stwórz nowy, który będzie zawierał długości poszczególnych słów, wypisz
// Zmień kolejność elementów w wektorze int-ów na losową.

#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
#include <iterator>
#include <random>
#include <cmath>
#include <string>
#include <fstream>
#include <cctype>

using namespace std;

// Pomocnicza funkcja do wypisywania, by nie używać pętli for (używamy std::copy)
template <typename T>
void printVector(const vector<T>& v, const string& msg = "") {
    if (!msg.empty()) cout << msg << ": ";
    copy(v.begin(), v.end(), ostream_iterator<T>(cout, " "));
    cout << "\n";
}

int main() {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dis(1, 100);

    // ======================================
    // Zadanie 1
    // ======================================
    cout << "--- Zadanie 1 ---\n";
    vector<int> v1(100);
    generate(v1.begin(), v1.end(), [&]() { return dis(gen); });

    // Wypisz
    printVector(v1, "Zawartosc wektora");

    // Suma
    int sum = accumulate(v1.begin(), v1.end(), 0);
    cout << "Suma elementow: " << sum << "\n";

    // Sortowanie malejaco i wypisanie
    sort(v1.begin(), v1.end(), greater<int>());
    printVector(v1, "Od najwiekszego do najmniejszego");

    // Usunięcie nieparzystych i wypisanie
    v1.erase(remove_if(v1.begin(), v1.end(), [](int x) { return x % 2 != 0; }), v1.end());
    printVector(v1, "Po usunieciu nieparzystych");

    // Wypisanie podzielnych przez 4 (bez pętli for)
    cout << "Podzielne przez 4: ";
    copy_if(v1.begin(), v1.end(), ostream_iterator<int>(cout, " "), [](int x) { return x % 4 == 0; });
    cout << "\n";

    // Usunięcie duplikatów (wektor jest już posortowany malejąco, unique zadziała)
    v1.erase(unique(v1.begin(), v1.end()), v1.end());
    printVector(v1, "Po usunieciu duplikatow");

    // Trzecie potęgi
    transform(v1.begin(), v1.end(), v1.begin(), [](int x) { return x * x * x; });
    printVector(v1, "Trzecie potegi");


    // ======================================
    // Zadanie 2
    // ======================================
    cout << "\n--- Zadanie 2 ---\n";
    vector<int> fib(20);
    int a = 0, b = 1;
    generate(fib.begin(), fib.end(), [&a, &b]() {
        int val = a;
        a = b;
        b = val + b;
        return val;
    });
    printVector(fib, "20 elementow Fibonacciego");


    // ======================================
    // Zadanie 3
    // ======================================
    cout << "\n--- Zadanie 3 ---\n";
    // Przygotowanie danych wejściowych z braku pliku:
    // Wygnerujemy powtarzający się ciąg słów do 50 elementów (lub użyjmy pliku jeśli ułożony).
    vector<string> words = {
        "jablko", "gruszka", "banan", "truskawka", "arbuz",
        "brzoskwinia", "kokos", "melon", "kiwi", "mango"
    };
    vector<string> v3;
    generate_n(back_inserter(v3), 50, [&]() { 
        uniform_int_distribution<> wDis(0, words.size() - 1);
        return words[wDis(gen)]; 
    });

    // Wypisanie początkowego
    printVector(v3, "Poczatkowe slowa");

    // Odwrotnie alfabetycznie
    sort(v3.begin(), v3.end(), greater<string>());
    printVector(v3, "Odwrotnie alfabetycznie");

    // Od najkrótszego
    sort(v3.begin(), v3.end(), [](const string& a, const string& b) {
        return a.length() < b.length();
    });
    printVector(v3, "Od najkrotszego do najdluzszego");

    // Zamiana na duże litery
    transform(v3.begin(), v3.end(), v3.begin(), [](string s) {
        transform(s.begin(), s.end(), s.begin(), ::toupper);
        return s;
    });
    printVector(v3, "Wielkie litery");

    // Wektor dlugosci slow
    vector<int> lengths(v3.size());
    transform(v3.begin(), v3.end(), lengths.begin(), [](const string& s) {
        return s.length();
    });
    printVector(lengths, "Dlugosci slow");

    // Losowa kolejnosc w wektorze z dlugosciami (int-ow)
    shuffle(lengths.begin(), lengths.end(), gen);
    printVector(lengths, "Losowa kolejnosc dlugosci w (int-ow)");

    return 0;
}
 