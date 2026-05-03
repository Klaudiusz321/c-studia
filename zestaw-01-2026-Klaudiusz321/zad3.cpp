/* Napisz program, który wczytuje zdanie, a potem sprawdza, czy jest palindromem
 * (tzn. czytane wspak brzmi tak samo). Przykład: Kobyla ma maly bok. Oczywiście
 * trzeba tu ignorować spacje oraz nie zwracać uwagi na wielkość liter
 * (można wykorzystać funkcje z języka C: toupper, tolower). Tak jak w poprzednim
 * zadaniu założ, że podane zdanie nie może zwierać znakow diakrytycznych.
 *
 * Input programu: zdanie, zatwierdzenie.
 * Output programu, w przypadku kiedy zdanie jest palindromem: "\nPODANE ZDANIE TO PALINDROM`"
 * Output programu, w przypadku kiedy zdania są rozne: "\nPODANE ZDANIE TO NIE PALINDROM"
 * Za output programu uznaje się ostatnią wypisaną przez niego linijkę. Program może posiadać
 * inne, wcześniejsze wypisy, nie będą one testowane.
 */

 #include <iostream>
 #include <string>
 #include <cctype>
 #include <algorithm>

 int main(){
    std::string zdanie;
    std::getline(std::cin, zdanie);
    std::string clean = "";

    for (char znak : zdanie){
        if (!std::isspace(znak)){
            clean += std::tolower(znak);
        }
    }

    std::string odw = clean;
    std::reverse(odw.begin(), odw.end());

    if (clean == odw){
        std::cout << "\nPODANE ZDANIE TO PALINDROM";
    } else {
        std::cout <<"\nPODANE ZDANIE TO NIE PALINDROM";
    }
    return 0;
 }