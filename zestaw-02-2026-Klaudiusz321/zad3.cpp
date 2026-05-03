 /* Napisz funkcję: auto fun(const auto& arg) którą wywołasz z argumentem typu initializer_list<T>
  * (proszę sprawdzić, że nie da się wstawić np. {1,2,3} bo to samo w sobie nie jest typem, ale można
  * zrobić linijkę wcześniej auto arg = {1,2,3}; i podstawić arg). W funkcji fun , za pomocą wskaźnika (a la
  * iterator), pozyskanego metodą begin(), przejechać po całym kontenerze arg i policzyć sumę
  * z argumentów. Funkcja fun niech zwróci właśnie wartość sumy. Spróbować z typami całkowitymi
  * i zmiennoprzecinkowymi. Informacje: https://en.cppreference.com/w/cpp/utility/initializer_list
  */

#include <iostream>
#include <initializer_list>
#include <type_traits>

auto fun(const auto& arg) {
    using value_type = std::decay_t<decltype(*arg.begin())>;
    value_type suma = {};
    for (auto it = arg.begin(); it != arg.end(); it++) {
        suma = suma + *it;
    }
    return suma;
}

#ifndef TEST_MODE
int main(){
    auto arg_int = {1, 2, 3,4,5};
    std::cout << "full" << fun(arg_int)<< std::endl;

    auto arg_double = {1.5, 2.3, 3.4};
    std::cout << "full double" << fun(arg_double)<< std::endl;

    return 0;
  }
#endif