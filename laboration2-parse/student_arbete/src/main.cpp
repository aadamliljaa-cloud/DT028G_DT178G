// Implement your solution here.

#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::ifstream infil("data/test3.txt");
    if ( ! infil.is_open () ) {
   std::cerr << "Filen kunde inte öppnas" << std::endl;
   return 1;     
}
std::ofstream utfil("data/output.txt");

if (!utfil.is_open () ) {
    std::cerr << "Utdatafilen kunde inte öppnas" << std::endl;
    return 1;
}
std::string namn;
std::string personnummer;
std::string adress;
while (std::getline(infil, namn)) {
    std::getline(infil, personnummer);
    std::getline(infil, adress);

    std::size_t forstaPosition = namn.find(" ");
    std::size_t sistaPosition = namn.rfind(" ");
    std::string fornamn = namn.substr(0, forstaPosition);
    std::string efternamn = namn.substr(sistaPosition + 1);
    utfil << efternamn << ", " << fornamn;
    int siffra = personnummer [8] - '0';
    if (siffra % 2 == 0) {
        utfil << " [K]";
    }
    else {
        utfil << " [M]";
    }
    utfil << std::endl;
    utfil << adress << std::endl;
}

    return 0;
}
