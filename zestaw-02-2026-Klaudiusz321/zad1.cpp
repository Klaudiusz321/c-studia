/* Napisz strukturę o nazwie Point, która będzie reprezentowała punkt w dwuwymiarowej przestrzeni. 
 * Niech struktura zawiera dwie zmienne publiczne: x i y typu zmiennoprzecinkowego. Dodatkowo
 * struktura powinna zawierać następujące metody publiczne: double distance(const Point &p) obliczającą odległość
 * między dwoma punktami, bool is_equal(const Point &p) porównującą dwa punkty***, void print_point() wypisującą 
 * współrzędne puntku.
 * 
 * Program main powinien przyjmować cztery argumenty liczbowe - współrzędne dwóch punktów. Następnie,
 * w programie stwórz dwa obiekty typu Point i przypisz im współrzędne, zademonstruj działanie funkcji
 * print_point(), distance(), is_equal(). Pamiętaj, aby sprawdzać, czy podano prawidłowe argumenty programu.
 * 
 * *** dokładne porównywanie wartości zmiennoprzecinkowych (a == b) nie jest zalecane ze względu na 
 * precyzję numeryczną. Zamiast tego zaleca się sprawdzenie, czy dwie liczby różnią się od siebie o 
 * więcej/mniej niż pewna tolerancja np. 1E-6. Pamiętaj, aby porównywać wartość bezwzględną z różnicy,
 * nie samą różnicę.
 * 
 * Testowane będą następujące elementy programu:
 * 
 * - tworzenie obiektów typu Point i pobieranie współrzędnych, a więc struktura powinna nazywać się
 * dokładnie Point, a współrzędne x i y. Współrzędne powinny być publiczne.
 * 
 * - działanie funkcji double distance(const Point &p), a więc funkcja powinna zostać zdefiniowana
 * dokładnie jak zapisano
 * 
 * - działanie funkcji bool is_equal(const Point &p), a więc funkcja powinna zostać zdefiniowana dokładnie
 *  jak zapisano. 
 */

 #include <iostream>
 #include <cmath>
 #include <string>

struct Point{
    double x, y;

    double distance(const Point &p){
        return std::sqrt((x -p.x)*(x -p.x) + (y-p.y)*(y-p.y));
    }
    bool is_equal(const Point &p){
        
        return std::abs(x -p.x) < 1e-6 && std::abs(y -p.y)< 1e-6;
       
        
    }
    
    void print_point(){
        std::cout<< x<<", "<< y<< std::endl;
    }

};

#ifndef TEST_MODE
int main(int argc, char* argv[]){
    if (argc !=5){
        
        std::cout<< "zle"<< std::endl;
        return 1;
    }
    
    Point p1 = { std::stod(argv[1]), std::stod(argv[2]) };
    Point p2 = { std::stod(argv[3]), std::stod(argv[4]) };

    
    std::cout << " Podaj 1: ";
    p1.print_point();

    std::cout << " Podaj 2: ";
    p2.print_point();

    std::cout << "Odleglosc miedzy punktami wynosi: " << p1.distance(p2) << std::endl;

    std::cout << std::boolalpha; 
    std::cout << "Czy punkty sa sobie rowne? " << p1.is_equal(p2) << std::endl;

    return 0;
    
};
#endif