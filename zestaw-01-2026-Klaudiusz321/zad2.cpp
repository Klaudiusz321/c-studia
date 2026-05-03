/* Napisz program, który zapyta o dwa ciągi znaków oraz je porówna, nie zwracając uwagi na
 * wielkość liter (tzn. żeby traktował literę A i a jako takie same). Do tego zadania
 * wykorzystaj dowolny kontener (np. std::string) lub tablice.
 * Założ, że podany ciąg znaków nie może zawierać znaków diakrytycznych, czyli np. ą, ę, ł, itp.
 *
 * Input programu: pierwszy ciag znakow, zatwierdzenie, drugi ciag znakow, zatwierdzenie
 * Output programu w przypadku gdy ciągi znakow są takie same: "\nPODANE CIAGI ZNAKOW IDENTYCZNE"
 * Output programu w przypadku gdy ciagi znakow sa rozne: PODANE "\nCIAGI ZNAKOW ROZNE"
 * Za output programu uznaje się ostatnią wypisaną przez niego linijkę. Program może posiadać
 * inne, wcześniejsze wypisy, nie będą one testowane.
 */
#include<iostream>
#include<string>
#include<algorithm>
#include<cctype>

int main(){
    std::string c1, c2;

    std::getline(std::cin, c1);
    std::getline(std::cin, c2);

    std::transform(c1.begin(), c1.end(), c1.begin(), 
                    [](unsigned char c){ return std::tolower(c);});
    std::transform(c2.begin(), c2.end(), c2.begin(), 
                    [](unsigned char c){ return std::tolower(c);});

    if (c1 == c2){
        std::cout <<"\nPODANE CIAGI ZNAKOW IDENTYCZNE";
    } else {
        std::cout <<"\nPODANE CIAGI ZNAKOW ROZNE";
    }
    return 0;
}
