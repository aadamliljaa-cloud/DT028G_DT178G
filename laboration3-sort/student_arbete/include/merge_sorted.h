// Förhindrar att headerfilen inkluderas flera gånger.
#ifndef MERGE_SORTED_H
#define MERGE_SORTED_H

#include <string>

// Deklarerar funktionen som slår ihop två sorterade filer till en utfil.

void merge_sorted(std::string file1, std::string file2, std::string output);

#endif
