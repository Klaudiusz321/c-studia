[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/oImiAvNk)
[![Open in Codespaces](https://classroom.github.com/assets/launch-codespace-2972f46106e565e64193e422d61a12cf1da4916b45550586e14ef0a7c637dd04.svg)](https://classroom.github.com/open-in-codespaces?assignment_repo_id=23143393)
# zestaw_01

W repozytorium znajdują się pliki o nazwach zadX.cpp, które należy uzupełnić kodem zgodnie z instrukcjami. W każdym zadaniu założono, że argumenty będą podane za pośrednictwem strumienia wejścia z klawiatury, a wyniki zostaną wypisane za pośrednictwem strumienia wyjścia na ekran. 
**W każdym zadaniu proszę w komentarzu umieścić swoje imię i nazwisko, numer grupy oraz datę przesłania zadań.**

Repozytorium można sklonować na własny komputer, rozwiązć zadania lokalnie, a następnie zakomitować zmiany. 

Do zestawu dołączono zestaw testów, które pozwolą Wam na bieżąco testować poprawność działania programów. Testy wymagają jednak, aby wprowadzane parametry jak i wypisywane rezultaty miały ściśle określoną formę. Wszystkie wymagania sprecyzowano w poleceniach. Proszę ich ściśle przestrzegać, aby testy działały prawidłowo.

### zad1.cpp
Napisz program, który narysuje kwadrat o zadanym boku (liczbie x-ów) oraz pusty w środku (też o zadanym boku). O parametry zapytaj w programie.
Przykładowy obraz dla zewnętrznego rozmiaru 10 i wewnętrznego 6:
```
xxxxxxxxxx
xxxxxxxxxx
xx      xx
xx      xx
xx      xx
xx      xx
xx      xx
xx      xx
xxxxxxxxxx
xxxxxxxxxx
```
Pamiętaj o zweryfikowaniu, czy podane parametry są poprawne (dodatnie liczby całkowite). Zwróc uwagę, że wymiary kwadratow powinny być parami liczb parzystych lub nieparzystych aby kwadrat został prawidłowo narysowany. W przypadku gdy jedna z podanych liczb będzie parzysta, a druga nieparzysta kwadrat byłby niesymetryczny. Czy są jeszcze inne warunki do spełnienia?

- Input programu: pierwszy parametr (wymiar zewnętrzny), zatwierdzenie, drugi parametr (wymiar wewnętrzny), zatwierdzenie
- Output programu, w przypadku podania prawidłowych parametrów: nowa linia, obrazek wypisany bez dodatkowych nowych linii i wcięć, return 0
- Output programu, w przypadku podania nieprawidłowych parametrów: "\nPODANO NIEPRAWIDŁOWE PARAMETRY", return 1

### zad2.cpp
Napisz program, który zapyta o dwa ciągi znaków oraz je porówna, nie zwracając uwagi na wielkość liter (tzn. żeby traktował literę A i a jako takie same). Do tego zadania wykorzystaj dowolny kontener (np. std::string) lub tablice. Załóż, że podany ciąg znaków nie może zawierać znaków diakrytycznych, czyli np. ą, ę, ł, itp.

- Input programu: pierwszy ciag znaków, zatwierdzenie, drugi ciag znaków, zatwierdzenie
- Output programu w przypadku gdy ciągi znaków są takie same: "\nPODANE CIAGI ZNAKOW IDENTYCZNE"
- Output programu w przypadku gdy ciagi znaków sa rozne: "\nPODANE CIAGI ZNAKOW ROZNE"

Za output programu uznaje się ostatnią wypisaną przez niego linijkę. Program może posiadać inne, wcześniejsze wypisy, nie będą one testowane.

### zad3.cpp
Napisz program, który wczytuje zdanie, a potem sprawdza, czy jest palindromem (tzn. czytane wspak brzmi tak samo). Przykład: Kobyla ma maly bok. Oczywiście trzeba tu ignorować spacje oraz nie zwracać uwagi na wielkość liter (można wykorzystać funkcje z języka C: toupper, tolower). Tak jak w poprzednim zadaniu załóż, że podane zdanie nie może zwierać znakow diakrytycznych.

- Input programu: zdanie, zatwierdzenie.
- Output programu, w przypadku kiedy zdanie jest palindromem: "\nPODANE ZDANIE TO PALINDROM"
- Output programu, w przypadku kiedy zdanie nie jest palindromem: "\nPODANE ZDANIE TO NIE PALINDROM"

Za output programu uznaje się ostatnią wypisaną przez niego linijkę. Program może posiadać inne, wcześniejsze wypisy, nie będą one testowane.

### zad4.cpp
Napisz funkcję wyliczającą kolejne wyrażenia ciągu Fibonacciego:
a. w wersji rekurencyjnej (czyli funkcja wywołuje samą siebie)
b. w wersji z jedną pętlą for.
Niech przykładowy program wygląda tak:
```
int main(){
  unsigned long long k = 50;

  for(unsigned long long i=1; i<=k; ++i){
       cout << fib_a(i) << endl;
  }
 
  (...)
 }
```
Zbadaj jak wygląda czas wykonania tych obliczeń w obu podejściach. Do tego celu możesz wykorzystaj bibliotekę chrono. Obserwacje co do czasu obliczeń zapisz w komentarzu na końcu programu.

- Input programu: brak, tak jak w przykladzie liczba wyrazow ciagu Fibonacciego do obliczenia powinna być zdefiniowana w programie i powinna wynosic 50.
- Output programu: 50 pierwszych wyrazów ciągu Fibonnaciego, obliczone metodą rekurencyjną, oddzielone spacjami, nowa linia, 50 pierwszych wyrazów ciągu Fibonnaciego obliczone metodą z pętlą for, nowa linia. UWAGA: po ostatnich wyrazach ciągu nie powinno być spacji!

### zad5.cpp
Zmodyfikuj poprzedni program z zadania 4 tak, żeby korzystał z wyliczonych wcześniej wartości (nie powtarzał ich wyliczania) do wyznaczenia następnych. Na przykład, żeby pytał, który element ciągu ma wyliczyć i jeśli już wcześniej wyliczył niższe wartości, to miał je zapamiętane i wykorzystał. Można tutaj wykorzystać prostą tablicę lub kontener.

- Input programu: 5 liczb oznaczających wybrane wyrazy ciagu Fibonnaciego, podane w sekwencji parametr, zatwierdzenie, parametr, zatwierdzenie, itd...
- Output programu w przypadku podania prawidłowych parametrow: nowa linia, żądane wyrazy ciągu oddzielone spacjami, nowa linia, return 0. Jak w zad. 4, po ostatnim wyrazie ciągu nie powinno być spacji.
- Output programu w przypagku podania nieprawidłowych parametrow (np. przynajmniej jedna z liczb ujemna lub niecałkowita): "\nPODANO NIEPRAWIDLOWE NUMERY WYRAZOW CIAGU FIBONACCIEGO", return 1.

## Klonowanie repozytorium
```
git clone url-lub-ssh-repozytorium
```

## Kompilacja i uruchamianie testów
Kompilację wszystkich programów można wykonać za pomocą polecenia:
```
make -i
```
gdzie `-i` oznacza ignorowanie błędów gdyby któryś z programów nie kompilował się.

W zestawie dołączone są testy które są wykonywane w skryptach pythona. Są dwie możliwości uruchomienia testów:
1. Skorzystanie z systemowej instalacji pythona. Wymagane jest zainstalowanie pakietu `pytest` - w systemach z rodziny Ubuntu jest to pakiet `python3-pytest`, w innych systemach należy sprawdzić w dokumentacji.
2. W przypadku braku możliwości instalacji systemowego pakietu `pytest`, można skorzystać ze środowiska virtualnego. Wymagany jest zainstalowany (i zwykle już obecny) pakiet `python3-virtualenv` (w Ubuntu, lub podobny w innych systemach). Wtedy należy stworzyć środowisko, aktywować je i zainstalować pakiet `pytest`:
   ```bash
   virtualenv venv
   . venv/bin/activate
   pip install pytest
   ```
   Pracę w środowisku można zakończyć poleceniem `deactivate`.

Mająć aktywowane środowisko virtualne z zainstalowanym pakietem `pytest`, lub systemowy `pytest`, testy uruchamia się za pomocą: 
```
python -m pytest tests/zadX/zadX_test.py # zamiast X wstaw numer 1..5
# albo
python -m pytest                         # uruchomi wszystkie testy na raz
```
