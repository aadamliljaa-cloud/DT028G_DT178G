#include "is_sorted.h"
#include <fstream>

bool is_sorted(std::string filename) {
    std::ifstream infil(filename);

// Kontrollerar att filen har öppnats korrekt.

    if(!infil.is_open() ) {
        return false;
}

int previous;
int current;

// Läser in det första talet från filen.

infil >> previous;

// Jämför varje tal med föregående tal för att kontrollera sorteringen.

while (infil >> current) {
    if (current < previous) {
        return false;
    } 
    previous = current;
}
     return true;
}     
