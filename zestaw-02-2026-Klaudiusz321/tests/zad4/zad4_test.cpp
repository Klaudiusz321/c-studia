#include "../catch.hpp"
#include "../../zad4.cpp"
#include <fstream>

using namespace std::string_literals;

auto make_sparse_file(const std::string& file_name, int size_in_bytes) -> void
{
    std::ofstream ofs(file_name, std::ios::binary | std::ios::out);
    ofs.seekp((size_in_bytes)-1);
    ofs.write("", 1);
}

TEST_CASE("Listing directory in dir_lister", "[dir_lister]")
{
    auto tmppath = std::filesystem::temp_directory_path() / "dir_lister";

    if (std::filesystem::exists(tmppath))
        std::filesystem::remove_all(tmppath);

    std::cout << "Making temporary files in " << tmppath.string() << '\n';
    std::filesystem::create_directory(tmppath);

    std::vector<std::pair<std::string, int>> data_regular = {{"xzy", 1024}, {"rm_rf_root", 1 << 20}};
    
    for (auto const& d : data_regular) {
        make_sparse_file(tmppath / d.first, d.second);
        std::filesystem::create_symlink(tmppath / d.first, tmppath / ("link_"s + d.first));
    }

    std::vector<std::string> data_dirs = {"dir1", "dir2"};
    for (auto const& d : data_dirs) {
        std::filesystem::create_directory(tmppath / d);
    }

    auto res = dir_lister(tmppath);

    std::sort(res.begin(), res.end());
    std::sort(data_regular.begin(), data_regular.end());

    for (auto i = 0ul; i < data_regular.size(); ++i) {
        CHECK(res[i].first == data_regular[i].first);
        CHECK(res[i].second == data_regular[i].second);
    }

    std::filesystem::remove_all(tmppath);
}