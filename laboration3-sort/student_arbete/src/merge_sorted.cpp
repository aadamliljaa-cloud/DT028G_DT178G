#include "merge_sorted.h"
#include <fstream>
#include <stdexcept>

void merge_sorted(std::string file1, std::string file2, std::string output) {
    std::ifstream infil1(file1);
    std::ifstream infil2(file2);
    std::ofstream utfil(output);

    if (!infil1.is_open() || !infil2.is_open() || !utfil.is_open()) {
        throw std::runtime_error("Kunde inte öppna filerna.");
    }

    int a;
    int b;

    bool hasA = static_cast<bool>(infil1 >> a);
    bool hasB = static_cast<bool>(infil2 >> b);

    while (hasA && hasB) {
        if (a <= b) {
            utfil << a << '\n';
            hasA = static_cast<bool>(infil1 >> a);
        } else {
            utfil << b << '\n';
            hasB = static_cast<bool>(infil2 >> b);
        }
    }
    
    while (hasA) {
        utfil << a << '\n';
        hasA = static_cast<bool>(infil1 >> a);
    }

    while (hasB) {
        utfil << b << '\n';
        hasB = static_cast<bool>(infil2 >> b);
    }
}
