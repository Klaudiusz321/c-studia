#include<iostream>
#include<vector>
#include<array>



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