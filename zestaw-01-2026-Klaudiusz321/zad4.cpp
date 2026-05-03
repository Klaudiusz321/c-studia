/* Napisz funkcję wyliczającą kolejne wyrażenia ciągu Fibonacciego:
 * a. w wersji rekurencyjnej (czyli funkcja wywołuje samą siebie)
 * b. w wersji z jedną pętlą for.
 * Niech przykładowy program wygląda tak:
 *
 * int main(){
 *  unsigned long long k = 50;
 *
 *  for(unsigned long long i=1; i<=k; ++i){
 *      cout << fib_a(i) << endl;
 *      }
 *
 *  (...)
 *  }
 *
 * Zbadaj jak wygląda czas wykonania tych obliczeń w obu podejściach. Do
 * tego celu możesz wykorzystać bibliotekę chrono. Obserwacje
 * co do czasu obliczeń zapisz w komentarzu na końcu programu.
 *
 * Input programu: brak, tak jak w przykladzie liczba wyrazow ciagu Fibonacciego
 * do obliczenia powinna być zdefiniowana w programie i powinna wynosic 50.
 * Output programu: 50 pierwszych wyrazow ciągu Fibonnaciego, obliczone metodą rekurencyjną,
 * oddzielone spacjami, nowa linia, 50 pierwszych wyrazow ciągu Fibonnaciego obliczone metodą
 * z pętlą for, nowa linia. UWAGA: po ostatnich wyrazach ciągu nie powinno być spacji!
 */

 #include <iostream>

unsigned long long fib_a(unsigned long long n){
    if (n==1 || n==2){
        return 1;
    }
    return fib_a(n-1) + fib_a(n-2);
}

unsigned long long fib_b(unsigned long long n){
    if (n==1 || n==2){
        return 1;
    }
    unsigned long long a = 1, b = 1,  c = 0;
    for (unsigned long long i = 3; i <= n; ++i){
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

 int main(){
    unsigned long long k = 50;

    for ( unsigned long long i = 1; i <=k; ++i){
        std::cout << fib_a(i);
        if(i<k) std::cout << " ";
    }
    std::cout << "\n";

    for ( unsigned long long i = 1; i <=k; ++i){
        std::cout << fib_b(i);
        if(i<k) std::cout << " ";
    }
    std::cout << "\n";

    return 0;
 }

