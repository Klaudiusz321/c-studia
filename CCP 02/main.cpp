
// Zadanie wskaźniki i referencje:
// napisz program z funkcją/funkcjami typu swap, realizującymi następujące podmianki:

// int a = ...
// int b = ...
// int *pa = &a;
// int *pb = &b;

// 1) a<->b czyli zamiana wartości przechowywanych pod a  i b bez zmiany tego, na co wskazują wskaźniki
// 2) pa->b, pb->a czyli zamiana wskaźników

// Wypisuj wartości zmiennych i adresy wskaźników i zmiennych przed i po zamianie. 
// Spróbuj zaimplementować funkcje zarówno z wykorzystaniem wskaźników jaki i referencji.

// Zadanie std::string:
// Napisz program, który będzie wykonywał następujące operacje:
// - będzie przyjmował dowolny string „z klawiatury”
// - będzie budował nowy string „od tyłu” i wypisywał go na ekran
// - niech program zamienia małą literę na dużą na początku każdego słowa
// - niech program liczy samogłoski w podanym stringu
// - niech program sprawdza czy w stringu są *cyfry; jeżeli tak, niech liczy ich sumę (*liczby)
// Zadbaj o to, aby program na samym początku sprawdzał, czy podany string jest prawidłowy, czyli np. nie jest pusty.
// //Pierwsze zadanie 
#include<iostream>

/**
 * @brief Zamienia dwie wartosci zmiennych miejscami uzywajac typowej operacji na dwoch referencjach.
 * 
 * Do uzycia gdy potrzebujesz np. swap_values(a, b). 
 * Po wywolaniu, zmienna a bedzie miala wartosc b, a zmienna b wartosc a.
 * 
 * @param x Referencja na pierwsza liczbe (np. &a)
 * @param y Referencja na druga liczbe  (np. &b)
 */
void swap_values(int& x, int& y){
        int c;
        c = x;
        x = y;
        y =c;
    }

/**
 * @brief Zamienia to na co wskazuja dwa wskazniki.
 * 
 * Do uzycia gdy chcesz przepiac wskazniki miedzy soba, tak aby wskaznik A wskazywal tam gdzie celowal wskaznik B i na odwrot: swap_pointers(pa, pb).
 * Zmieniaja sie wylacznie adresy zapisane we wskaznikach, a nie wartosci docelowe samych zmiennych w pamieci.
 * 
 * @param px Referencja do wskaznika typu int (*&)
 * @param py Referencja do wskaznika typu int (*&)
 */
void swap_pointers(int*& px, int*& py) {
    int* pc; 
    pc = px;
    px = py;
    py = pc;
}

int main(){
    int a = 10;
    int b = 20;

    std::cout <<"Przed:" << std::endl;
    std::cout << "Wartosc a: " << a << std::endl;
    std::cout << "Wartosc b: " << b << std::endl;

    swap_values(a, b);
    
    int *pa = &a;
    int *pb = &b;

    swap_pointers(pa, pb);

    std::cout <<"Po:" << std::endl;
    std::cout << "Wartosc a: " << a << std::endl;
    std::cout << "Wartosc b: " << b << std::endl;

    
    return 0;
}

//zadanie drugie 
#include <string>

int main(){
    std::string tekst;
    std::cout <<"Podaj: ";
    std::getline(std::cin, tekst);
    if (tekst.empty()){
        std::cout << "empty" << std::endl;
        return 1;
    }
    std::string revers = "";
    for (int i = tekst.length()-1; i >= 0; i--){
        revers += tekst[i];
    }
    std::cout << "Odwrócone: "<< revers << std::endl;
    return 0;
}

