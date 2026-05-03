/* Napisz program, który wykorzystując <filesystem>, poprosi o podanie ścieżki do 
 * danego katalogu przez argument funkcji main. W programie napisz funkcję 
 * <std::vector<std::pair<std::string, int>> dir_lister(std::string path_str), 
 * której podasz ścieżkę do katalogu i która wypisze wszystkie "zwykłe" pliki i ich
 * rozmiary. Funkcja powinna też zwrócić vector par, jak wskazuje definicja funkcji. 
 * W programie main sprawdź, czy podana ścieżka wskazuje na istniejący katalog.
 */

#include <iostream>
#include <vector>
#include <string>
#include <utility>
#include <filesystem>

// Klaudiusz, Grupa Y, 2026-05-03

std::vector<std::pair<std::string, int>> dir_lister(std::string path_str) {
    std::vector<std::pair<std::string, int>> files;
    std::filesystem::path p(path_str);
    
    if (std::filesystem::exists(p) && std::filesystem::is_directory(p)) {
        for (const auto& entry : std::filesystem::directory_iterator(p)) {
            if (entry.is_regular_file() && !entry.is_symlink()) {
                std::string filename = entry.path().filename().string();
                int size = static_cast<int>(entry.file_size());
                std::cout << filename << " : " << size << " bajtów\n";
                files.push_back({filename, size});
            }
        }
    }
    return files;
}

#ifndef TEST_MODE
int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cerr << "Podaj ścieżkę" << std::endl;
        return 1;
    }
    
    std::string path = argv[1];
    if (!std::filesystem::exists(path) || !std::filesystem::is_directory(path)) {
        std::cerr << "Zla sciezka" << std::endl;
        return 1;
    }
    
    auto result = dir_lister(path);
    return 0;
}
#endif