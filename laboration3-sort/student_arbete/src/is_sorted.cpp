#include "is_sorted.h"
#include <fstream>
bool is_sorted(std::string filename) {
    std::ifstream infil(filename);
    if(!infil.is_open() ) {
        return false;
}

int previous;
int current;

infil >> previous;

while (infil >> current) {
    if (current < previous) {
        return false;
    } 
    previous = current;
}
     return true;
}     
