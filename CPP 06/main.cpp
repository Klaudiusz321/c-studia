// Cz. 1

// Napisz program, w którym zdefiniujesz strukturę „Book”. Niech struktura posiada odpowiednie pola, aby przechowywać dane na temat książek, a także funkcję, które będzie te dane wypisywała.

// Niech program odczytuje plik tekstowy ksiazki.txt, w którym znajdują się szczegóły 30stu różnych książek: ID, tytuł, imię i nazwisko autora oraz rok pierwszego wydania. Pamiętaj, aby sprawdzić, czy plik tekstowy został poprawnie otwarty. Wczytuj dane książek z pliku do struktur, a struktury przechowuj w kontenerze, np. std::vector. Wypisz na ekran wczytane dane.

// ­­­­

// Cz. 2

// Zdefiniuj enumerator Field, w którym identyfikatory będą odpowiadały polom struktury, np. ID, title, author_name, itd. Następnie zdefiniuj funkcję sortującą, która będzie sortowała vector pod kątem żądanej własności książki, np. roku wydania, nazwiska autora. Argumentem funkcji sortującej powinien być enumerator.

#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

// Struktura na dane książki
struct Book {
    int id;
    string title;
    string authorFirstName;
    string authorLastName;
    int year;

    /**
     * @brief Wydrukowanie struktury w przejrzysty na terminal wyznaczony na cout uzywajac wlasciwosci obecnego elementu
     */
    void print() const {
        cout << "ID: " << id << " | Tytul: " << title 
             << " | Autor: " << authorFirstName << " " << authorLastName 
             << " | Rok wydania: " << year << "\n";
    }
};

// Enumerator do wybrania pola sortowania
enum class Field {
    ID,
    Title,
    AuthorFirstName,
    AuthorLastName,
    Year
};

/**
 * @brief Uniwersalna funkcja sortujaca, ktora modyfikuje z pamieci referencyjnej oryginalny wektor
 * w zaleznosci od wybranego filtru wejsciowego z klasy Enum. Wykorzystuje funkcje sort z <algorithm> 
 * ze specjalnie stargetowana funkcja-lambda
 * 
 * @param books Referencja modyfikujaca glownego wektora (std::vector) przechowujacego ksiazki
 * @param field Wartosc enumeratora np. (Field::Year) decydujaca o konkretnym polu uzytym w lambdzie `<`
 */
void sortBooks(vector<Book>& books, Field field) {
    switch (field) {
        case Field::ID:
            sort(books.begin(), books.end(), [](const Book& a, const Book& b) { return a.id < b.id; });
            break;
        case Field::Title:
            sort(books.begin(), books.end(), [](const Book& a, const Book& b) { return a.title < b.title; });
            break;
        case Field::AuthorFirstName:
            sort(books.begin(), books.end(), [](const Book& a, const Book& b) { return a.authorFirstName < b.authorFirstName; });
            break;
        case Field::AuthorLastName:
            sort(books.begin(), books.end(), [](const Book& a, const Book& b) { return a.authorLastName < b.authorLastName; });
            break;
        case Field::Year:
            sort(books.begin(), books.end(), [](const Book& a, const Book& b) { return a.year < b.year; });
            break;
    }
}

int main() {
    ifstream file("ksiazki.txt");
    if (!file.is_open()) {
        cerr << "Blad: Nie udalo sie otworzyc pliku ksiazki.txt!\n";
        cerr << "Upewnij sie, ze plik istnieje w tym samym folderze (lub podaj do niego pelna sciezke).\n";
        // Można tu zróbić return 1, ale puszczamy program dalej by się chociaż normalnie skończył.
    }

    vector<Book> books;
    Book b;
    // Zakładamy prosty odczyt słowo po słowie (np. tytuły bez spacji lub złączone '_').
    // Jeśli plik miałby spacje w tytułach, potrzebne by były funkcje std::getline z odpowiednim delimeterem.
    while (file >> b.id >> b.title >> b.authorFirstName >> b.authorLastName >> b.year) {
        books.push_back(b);
    }
    file.close();

    if (!books.empty()) {
        cout << "--- Wczytane ksiazki (kolejnosc oryginalna) ---\n";
        for (const auto& book : books) {
            book.print();
        }

        cout << "\n--- Sortowanie po roku wg. wydania (Year) ---\n";
        sortBooks(books, Field::Year);
        for (const auto& book : books) {
            book.print();
        }

        cout << "\n--- Sortowanie po nazwisku (AuthorLastName) ---\n";
        sortBooks(books, Field::AuthorLastName);
        for (const auto& book : books) {
            book.print();
        }
    } else {
        cout << "Brak danych z wektora (plik byl pusty lub wystapil problem z czytaniem).\n";
    }

    return 0;
} 