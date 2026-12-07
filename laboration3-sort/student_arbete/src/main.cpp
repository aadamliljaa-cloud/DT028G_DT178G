// Skrivet av: Adam Lilja
// Skapat datum: 2026-12-01
// Senast ändrat: 2026-12-07
// Kurs: Datateknik GR (A), Introduktion till programmering
// Handledare: Nayeb Maleki och Mikael Hasselmalm
// Beskrivning: Ett program som kontrollerar om filer är sorterade,
// sammanfogar två sorterade filer och verifierar att resultatet
// är sorterat samt sparar det i en utdatafil.


#include <iostream>
#include "is_sorted.h"
#include "merge_sorted.h"

int main() {
    bool sourceA = is_sorted("data/A");
    bool sourceA1 = is_sorted("data/A1");
    bool sourceB = is_sorted("data/B");

    std::cout << std::boolalpha;
    
    std::cout << "A: " << sourceA << "\n";
    std::cout << "A1: " << sourceA1 << "\n";
    std::cout << "B: " << sourceB << "\n";
    

    if (sourceA && sourceB) {
        merge_sorted("data/A", "data/B", "data/merged.txt");
    }
    else if (sourceA && sourceA1) {
        merge_sorted("data/A", "data/A1", "data/merged.txt");
    }
    else if (sourceA1 && sourceB) {
        merge_sorted("data/A1", "data/B", "data/merged.txt");
    }
    else {
        std::cout << "Det finns inte två sorterade filer." << "\n";
        return 1;
    }

    bool sourceMerged = is_sorted("data/merged.txt");
    std::cout << "Merged: " << sourceMerged << "\n";
    
    
    return 0;
}
