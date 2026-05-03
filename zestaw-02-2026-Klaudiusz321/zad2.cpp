 /* W tym zadaniu zapoznaj się z generatorami liczb pseudolosowych dostępnymi w C++:
  * https://en.cppreference.com/w/cpp/numeric/random.
  * Wygeneruj na początek 1000 losowych liczb w zakresie od 1 do 10000 z rozkładem jednorodnym,
  * zapisując je w obiekcie typu std::vector<int>, praktycznie gotowy przykład dostępny tutaj:
  * https://en.cppreference.com/w/cpp/numeric/random/uniform_int_distribution.
  * WAŻNE: nie korzystaj z rand/srand zaczerpniętych jeszcze z języka C.
  * Następnie napisz algorytm sortowania quick sort z pivotem w środku przedziału. Program 
  * powinien zawierać funkcję void quick_sort(std::vector<int> &vec) odpowiedzialną
  * za sortowanie wektora. Funkcja ta powinna być następnie wywoływana w funckcji main().
  * Ważne aby funkcja quick_sort była zdefiniowana dokładnie jak podano, aby można
  * było ją przetestować.
  * Proszę wypisać liczby przed i po posortowaniu. O różnych algorytmach sortowania i metodach 
  * ich implementacji w różnych językach programowania (również o quick sort) możecie poczytać 
  * np. tutaj: https://binarnie.pl/?s=sortowanie
  */

#include <iostream>
#include <vector>
#include <random>
#include <algorithm>


void quick_sort_helper(std::vector<int> &vec, int lewy, int prawy)
{
	if(prawy <= lewy) return;
	
	int i = lewy;
    int j = prawy;
	int pivot = vec[(lewy + prawy) / 2];
	
	while(i <=j)
	{
		
		while(vec[i]< pivot){
            i++;
        }
		
		
		while (vec[j] > pivot) {
            j--;
        }
		
		
		if (i <= j) {
            std::swap(vec[i], vec[j]);
            i++;
            j--;
        }
    }

    if (lewy < j) {
            quick_sort_helper(vec, lewy, j);
        }
        if (i < prawy) {
            quick_sort_helper(vec, i, prawy);
        }
    }
void quick_sort(std::vector<int> &vec) {
    
    if (!vec.empty()) {
        quick_sort_helper(vec, 0, vec.size() - 1);
    }
}

#ifndef TEST_MODE
int main() {
    std::random_device rd; 
    std::mt19937 gen(rd()); 
    std::uniform_int_distribution<int> dist(1, 10000); 

    std::vector<int> liczby;
    for (int i = 0; i < 1000; ++i) {
        liczby.push_back(dist(gen)); 
    }

   
    std::cout << "--- Liczby przed sortowaniem ---" << std::endl;
    for (int liczba : liczby) {
        std::cout << liczba << " ";
    }
    std::cout << std::endl << std::endl;

   
    quick_sort(liczby);

    std::cout << "--- Liczby po sortowaniu ---" << std::endl;
    for (int liczba : liczby) {
        std::cout << liczba << " ";
    }
    std::cout << std::endl;

    return 0;
}
#endif