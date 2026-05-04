#include<iostream>
#include<vector>
#include<array>


/**
 * @brief Funkcja pobierajaca dane i uzywajaca tradycyjnej (surowej) tablicy (tzw. C-Array) zalokowanej dynamicznie.
 * 
 * Pamieta o wywolaniu `delete[]` po wykonaniu zadania by uniknac wyciekow pamieci (Memory Leak).
 * Nadaje sie do sytuacji gdzie zalezy nam na pokazaniu, ze potrafimy zaalokowac i recznie usunac dany rozmiar -
 * typowy przyklad na "staromodne C++"/C.
 */
void tablica(){
    int rozmiar;
    std::cout<<"Ilość: ";
    std::cin>>rozmiar;

    float*tab = new float[rozmiar];
    float suma = 0;

    for(int i = 0; i < rozmiar; i++){
        std::cin>>tab[i];
        suma +=tab[i];
    }
    std::cout << "Suma: " << suma << std::endl;
    std::cout << "Średnia: " << suma / rozmiar << std::endl;


    delete[] tab;
}

/**
 * @brief Funkcja pobierajaca dane analogiczna do tablica(), lecz korzystajaca z kontenera biblioteki standardowej `std::array`.
 * 
 * Kontenery te naleza do nowoczesnego C++. Zastepuja bezpiecznie surowe tablice statyczne C-Array o z gory zadefinowanym rozmiarze.
 * Przewaga: maja `.size()`, chronia pamiec i maja zintegrowane iteratory. Pamiec usuwa sie sama gdy znika ich zasieg (stack).
 */
void tablica_array(){
    std::array<float, 5> tab;
    float suma = 0;
    for(int i = 0; i < tab.size(); i++){
        std::cin>>tab[i];
        suma +=tab[i];
    }

    std::cout << "Suma: " << suma << std::endl;
    std::cout << "Średnia: " << suma / tab.size() << std::endl;

}

/**
 * @brief Najczesciej i najbardziej polecany element standardowego C++, gdy elementy sa podawane i rosna dynamicznie - `std::vector`.
 * 
 * Uzywamy funkcji `.push_back()`, ktora sama alokuje pod soba tablice dynamiczna gdy potrzeba wiecej miejsca i sama usuwa pamiec.
 * Chroni to uklad pamieci i dziala znakomicie z algorytmami ze <algorithm>.
 * Oznaką zakonczenia petli we wpisywaniu z wektorem w tym przykladzie jest wpisanie cyfry 0.
 */
void wektor(){
    std::vector<float> liczby;
    float wpisane_liczby;

    std::cout << "podaj liczby: " << std::endl;

    while(true){
        std::cin >> wpisane_liczby;

        if (wpisane_liczby == 0){
            break;
        }

        liczby.push_back(wpisane_liczby);
    }

    std::cout<<"wielkosc: " << liczby.size() <<std::endl;

    if (liczby.size() ==0){
        std::cout<<"brak liczb"<< std::endl;
    } else{
        float suma =0;

        for(int i = 0; i < liczby.size(); i++){
            suma += liczby[i];
        }
        
        std::cout << "Suma: " << suma << std::endl;
        std::cout << "Srednia: " << suma / liczby.size() << std::endl;

    }

     
    
}