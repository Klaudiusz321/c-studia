/* Zmodyfikuj poprzedni program z zadania 4 tak, żeby korzystał z wyliczonych wcześniej
 * wartości (nie powtarzał ich wyliczania) do wyznaczenia następnych. Na przykład,
 * żeby pytał, który element ciągu ma wyliczyć i jeśli już wcześniej wyliczył niższe
 * wartości, to miał je zapamiętane i wykorzystał. Można tutaj wykorzystać prostą tablicę lub kontener.
 *
 * Input programu: 5 liczb oznaczających wybrane wyrazy ciagu Fibonnaciego, podane w sekwencji
 * parametr, zatwierdzenie, parametr, zatwierdzenie, itd...
 * Output programu w przypadku podania prawidłowych parametrow: nowa linia, żądane wyrazy ciągu oddzielone spacjami, nowa linia, return 0.
 * Jak w zad. 4, po ostatnim wyrazie ciągu nie powinno być spacji.
 * Output programu w przypagku podania nieprawidłowych parametrow (np. przynajmniej jedna z liczb ujemna
 * lub niecałkowita): "\nPODANO NIEPRAWIDLOWE NUMERY WYRAZOW CIAGU FIBONACCIEGO", return 1.
 */
#include <vector>
#include <iostream>

int main(){

    std::vector<unsigned long long> cache = { 0, 1, 1};
    std::vector<int> asks;

    double input;

    for (int i = 0; i < 5; ++i){
        if (!(std::cin >> input) || input <= 0 || input != (long long)input) {
            std::cout << "\nPODANO NIEPRAWIDLOWE NUMERY WYRAZOW CIAGU FIBONACCIEGO";
            return 1;
    }
    asks.push_back(static_cast<int>(input));
}
    std::cout << "\n";

    for (int i = 0; i < 5; ++i) {
        int cel = asks[i];

        while (cache.size() <= cel) {
            
            unsigned long long nastepny_fib = cache[cache.size() - 1] + cache[cache.size() - 2];
            cache.push_back(nastepny_fib);
        }
        std::cout << cache[cel];

        if (i < 4) {
            std::cout << " ";
        }
    }
    std::cout << "\n";

    return 0;
}