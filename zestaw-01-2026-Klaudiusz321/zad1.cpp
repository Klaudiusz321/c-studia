/* Napisz program, który narysuje kwadrat o zadanym boku (liczbie x-ow) oraz pusty w środku
 * (też o zadanym boku). O parametry zapytaj w programie.
 * Przykładowy obraz dla zewnętrznego rozmiaru 10 i wewnętrznego 6:
 *
 * xxxxxxxxxx
 * xxxxxxxxxx
 * xx      xx
 * xx      xx
 * xx      xx
 * xx      xx
 * xx      xx
 * xx      xx
 * xxxxxxxxxx
 * xxxxxxxxxx
 *
 * Pamiętaj o zweryfikowaniu, czy podane parametry są poprawne (dodatnie liczby całkowite). Zwroć uwagę,
 * że wymiary kwadratow powinny być parami liczb parzystych lub nieparzystych aby kwadrat został prawidłowo
 * narysowany. W przypadku gdy jedna z podanych liczb będzie parzysta, a druga nieparzysta kwadrat byłby
 * niesymetryczny. Czy są jeszcze inne warunki do spełnienia?
 *
 * Input programu: pierwszy parametr (wymiar zewnętrzny), zatwierdzenie, drugi parametr (wymiar wewnętrzny), zatwierdzenie
 * Output programu, w przypadku podania prawidłowych parametrow: nowa linia, obrazek wypisany bez dodatkowych nowych linii i wcięć, return 0
 * Output programu, w przypadku podania nieprawidłowych parametrow: "\nPODANO NIEPRAWIDŁOWE PARAMETRY", return 1
 */

 #include <iostream>
 #include <string>

 int main(){
    int wymZew, wymWew;
    std::string inZew, inWew;

    if (!(std::cin >> inZew >> inWew)){
        std::cout << "\nPODANO NIEPRAWIDŁOWE PARAMETRY";
        return 1;
    }

    try {
        size_t posZew = 0;
        size_t posWew = 0;
        wymZew = std::stoi(inZew, &posZew);
        wymWew = std::stoi(inWew, &posWew);
        if (posZew != inZew.size() || posWew != inWew.size()) {
            std::cout << "\nPODANO NIEPRAWIDŁOWE PARAMETRY";
            return 1;
        }
    } catch (...) {
        std::cout << "\nPODANO NIEPRAWIDŁOWE PARAMETRY";
        return 1;
    }

    if (wymZew <=0 || wymWew <=0 ||
        (wymZew % 2 != wymWew % 2) ||
        (wymWew >= wymZew)){
            std::cout << "\nPODANO NIEPRAWIDŁOWE PARAMETRY";
            return 1;
        }
    
    int thickBorder = (wymZew - wymWew) / 2;

    std::cout << "\n";

    for (int wiersz = 0; wiersz < wymZew; ++wiersz){
        for (int kolumna = 0; kolumna < wymZew; ++kolumna){
            if(wiersz >= thickBorder && wiersz < wymZew - thickBorder &&
            kolumna >= thickBorder && kolumna < wymZew - thickBorder){
                std::cout << " ";
            } else{
                std::cout <<"x";
            }
        }
        std::cout << "\n";
    }
    return 0;
}