// Zadanie:

// Zaimplementuj klasę Bank, która potrafi obliczać zysk z lokaty według różnych strategii inwestycyjnych, wybieranych dynamicznie przez wskaźnik do metody.

// Niech klasa Bank zawiera co najmniej 3 metody strategii, z których każda zwraca inny zysk:

// double conservative(double kapital) const;
// double balanced(double kapital) const;
// double aggressive(double kapital) const;

// W klasie Bank utwórz tablicę wskaźników do metod:

// double (Bank::*strategies[3])(double) const;

// i zainicjalizuj ją w konstruktorze.

// Dodaj funkcję:

// double invest(int strategyId, double capital) const;

// która: wybiera metodę z tablicy, wywołuje ją przez wskaźnik do metody, zwraca wynik (pamiętaj o obsłudze błędów).

// Następnie dodaj funkcję:

// double simulate(double capital, double (Bank::*strategy)(double) const);

// która działa jak „callback”.

// W funkcji main zaprezentuj działanie programu.

#include <iostream>
#include <stdexcept>

using namespace std;

class Bank {
public:
    // Tablica wskaźników do metod (deklaracja zgodnie z poleceniem)
    double (Bank::*strategies[3])(double) const;

    // Konstruktor inicjujący tablicę wskaźnikami na odpowiednie metody
    Bank() {
        strategies[0] = &Bank::conservative;
        strategies[1] = &Bank::balanced;
        strategies[2] = &Bank::aggressive;
    }

    // --- 3 Metody strategii ---
    double conservative(double capital) const {
        return capital * 1.02; // 2% zysku
    }

    double balanced(double capital) const {
        return capital * 1.06; // 6% zysku
    }

    double aggressive(double capital) const {
        return capital * 1.12; // 12% zysku
    }

    // Metoda wybierająca strategię z tablicy
    double invest(int strategyId, double capital) const {
        // Obsługa błędów, by uniknąć wyjścia poza tablicę
        if (strategyId < 0 || strategyId > 2) {
            throw invalid_argument("Nieprawidlowe ID strategii! Dopuszczalne wartosci to 0, 1 lub 2.");
        }
        
        // Wywołanie przez wskaźnik do metody; zapis (this->*...)
        return (this->*strategies[strategyId])(capital);
    }

    // Metoda zadana jako "callback"
    double simulate(double capital, double (Bank::*strategy)(double) const) {
        // Wywołuje przekazany wskaźnik na metodę na rzecz naszego obiektu (this)
        return (this->*strategy)(capital);
    }
};

int main() {
    Bank myBank;
    double const INITIAL_CAPITAL = 1000.0;

    cout << "KAPITAL POCZATKOWY: " << INITIAL_CAPITAL << " PLN\n\n";

    cout << "--- Gtowny test f. invest(int, double) ---" << endl;
    try {
        cout << "Podejscie 0 (Konsewatywne): " << myBank.invest(0, INITIAL_CAPITAL) << " PLN" << endl;
        cout << "Podejscie 1 (Zbalansowane): " << myBank.invest(1, INITIAL_CAPITAL) << " PLN" << endl;
        cout << "Podejscie 2 (Agresywne):    " << myBank.invest(2, INITIAL_CAPITAL) << " PLN" << endl;
        
        // Zgłosi wyjątek std::invalid_argument ("obsługa błędów")
        cout << "Podejscie 5 (Nieistniejace):" << myBank.invest(5, INITIAL_CAPITAL) << " PLN" << endl;
    } 
    catch (const invalid_argument& e) {
        cerr << "Wylapano blad: " << e.what() << endl;
    }

    cout << "\n--- Testowanie funcji simulate z callbackami ---" << endl;
    
    // Przekazujemy wskaźniki na wybrane metody z klasy Bank
    double sim1 = myBank.simulate(INITIAL_CAPITAL, &Bank::balanced);
    double sim2 = myBank.simulate(INITIAL_CAPITAL, &Bank::aggressive);

    cout << "Symulacja - Zbalansowana: " << sim1 << " PLN" << endl;
    cout << "Symulacja - Agresywna:    " << sim2 << " PLN" << endl;

    return 0;
}