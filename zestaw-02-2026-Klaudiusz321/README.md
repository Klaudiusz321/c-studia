[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/3ql2DR1v)
[![Open in Codespaces](https://classroom.github.com/assets/launch-codespace-2972f46106e565e64193e422d61a12cf1da4916b45550586e14ef0a7c637dd04.svg)](https://classroom.github.com/open-in-codespaces?assignment_repo_id=23798305)
# zestaw_02

W repozytorium znajdują się pliki o nazwach zadX.cpp, które należy uzupełnić kodem zgodnie z instrukcjami. **W każdym zadaniu proszę w komentarzu umieścić swoje imię i nazwisko, numer grupy oraz datę przesłania zadań.** Jeśli program wymaga danych wejściowych, to założono, że będą one podane jako argumenty funkcji main. W każdym zadaniu założono, że program będzie zawierał funkcję (lub funkcje) o określonej specyfikacji, której należy przestrzegać, aby wykonać testy. W tym zestawie testy są mniej restrykcyjne, gdyż nie sprawdają wypisów, ale wartości zwracane przez funkcje. 

Repozytorium można sklonować na własny komputer, rozwiązć zadania lokalnie, a następnie zakomitować zmiany. Można też rozwiązać zadania korzystając z codespaces na github.

### zadanie 1

Napisz strukturę o nazwie `Point`, która będzie reprezentowała punkt w dwuwymiarowej przestrzeni. Niech struktura zawiera dwie zmienne publiczne: `x` i `y` typu zmiennoprzecinkowego. Dodatkowo struktura powinna zawierać następujące metody publiczne: `double distance(const Point &p)` obliczającą odległość między dwoma punktami, `bool is_equal(const Point &p)` porównującą dwa punkty***, `void print_point()` wypisującą współrzędne puntku.
 
Program main powinien przyjmować cztery argumenty liczbowe - współrzędne dwóch punktów. Następnie, w programie stwórz dwa obiekty typu Point i przypisz im współrzędne, zademonstruj działanie funkcji `print_point()`, `distance()`, `is_equal()`. Pamiętaj, aby sprawdzać, czy podano prawidłowe argumenty programu.

*** dokładne porównywanie wartości zmiennoprzecinkowych (a == b) nie jest zalecane ze względu na precyzję numeryczną. Zamiast tego zaleca się sprawdzenie, czy dwie liczby różnią się od siebie o więcej/mniej niż pewna tolerancja np. 1E-6. Pamiętaj, aby porównywać wartość bezwzględną z różnicy, nie samą różnicę.

Testowane będą następujące elementy programu:

- tworzenie obiektów typu `Point` i pobieranie współrzędnych, a więc struktura powinna nazywać się dokładnie `Point`, a współrzędne `x` i `y`. Współrzędne powinny być publiczne.

- działanie funkcji `double distance(const Point &p)`, a więc funkcja powinna zostać zdefiniowana dokładnie jak zapisano
 
- działanie funkcji `bool is_equal(const Point &p)`, a więc funkcja powinna zostać zdefiniowana dokładnie jak zapisano.

### zadanie 2

W tym zadaniu zapoznaj się z generatorami liczb pseudolosowych dostępnymi w C++: https://en.cppreference.com/w/cpp/numeric/random.
Wygeneruj na początek 1000 losowych liczb w zakresie od 1 do 10000 z rozkładem jednorodnym, zapisując je w obiekcie typu `std::vector<int>`, praktycznie gotowy przykład dostępny tutaj: https://en.cppreference.com/w/cpp/numeric/random/uniform_int_distribution. WAŻNE: nie korzystaj z rand/srand zaczerpniętych jeszcze z języka C. Następnie napisz algorytm sortowania quick sort z pivotem w środku przedziału. Program powinien zawierać funkcję `void quick_sort(std::vector<int> &vec`) odpowiedzialną za sortowanie wektora. Funkcja ta powinna być następnie wywoływana w funckcji `main()`. Ważne aby funkcja `quick_sort` była zdefiniowana dokładnie jak podano, aby można było ją przetestować. Proszę wypisać liczby przed i po posortowaniu. O różnych algorytmach sortowania i metodach ich implementacji w różnych językach programowania (również o quick sort) możecie poczytać np. tutaj: https://binarnie.pl/?s=sortowanie

### zadanie 3

Napisz funkcję: `auto fun(const auto& arg)` którą wywołasz z argumentem typu `initializer_list<T>` (proszę sprawdzić, że nie da się wstawić np. `{1,2,3}` bo to samo w sobie nie jest typem, ale można zrobić linijkę wcześniej `auto arg = {1,2,3};` i podstawić `arg`). W funkcji `fun` , za pomocą wskaźnika (a la iterator), pozyskanego metodą `begin()`, przejechać po całym kontenerze `arg` i policzyć sumę z argumentów. Funkcja `fun` niech zwróci właśnie wartość sumy. Spróbować z typami całkowitymi i zmiennoprzecinkowymi. Informacje: https://en.cppreference.com/w/cpp/utility/initializer_list

### zadanie 4

Napisz program, który wykorzystując `<filesystem>`, poprosi o podanie ścieżki do danego katalogu przez argument funkcji main. W programie napisz funkcję `std::vector<std::pair<std::string, int>> dir_lister(std::string path_str)`, której podasz ścieżkę do katalogu i która wypisze wszystkie "zwykłe" pliki i ich rozmiary. Funkcja powinna też zwrócić vector par, jak wskazuje definicja funkcji. W programie main sprawdź, czy podana ścieżka wskazuje na istniejący katalog.

### zadanie 5

Napisz program konwertujący zadaną liczbę arabską z przedziału 0 .. 3999 na liczbę w zapisie rzymskim. Niech program zawiera funkcję `std::string to_roman(int i)` odpowiedzialną za konwersję liczb arabskich na rzymskie. W przypadku podania nieprawidłowej liczby niech funkcja `to_roman` zwraca pusty string (czyli `""`). Niech liczba w zapisie arabskim do przekonwertowania będzie podawana jako argument funkcji main. Wypisuj na ekran liczbę wejściową i przekonwertowaną.

### klonowanie repozytorium

Aby sklonować repozytorium na własny komputer w terminalu należy wpisać:

```
git clone url-lub-ssh-repozytorium
```

### kompilacja i wykonywanie testów

Kompilacja programów:

```
make -i
```

Plik Makefile można dowolnie modyfikować według własnych potrzeb. Zmodyfikowany plik Makefile również należy załączyć do repozytorium.

Tak jak ostatnio, do zestawu dołączono testy. Tym razem są to jednak testy C++ i testowane jest wykonanie konkretnych funkcji, a więc ważne jest, aby funkcje nazywały się tak jak w poleceniach, przyjmowały określone argumenty i zwracały określone wartości. Po przesłaniu rozwiązań testy zostaną wykonane na github przez github actions i możecie obejrzeć raport z wykonania. Testy można wykonywać również pojedyńczo, lokalnie na własnym komputerze:

```
cd tests/zadX

make

make test
```

gdzie X to numer zadania.

