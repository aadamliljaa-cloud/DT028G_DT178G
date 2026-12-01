// Skrivet av: Adam Lilja
// Skapat datum: 2026-11-24
// Senast ändrat: 2026-12-01
// Kurs: Datateknik GR (A), Introduktion till programmering
// Handledare: Nayeb Maleki och Mikael Hasselmalm
// Beskrivning: Ett program som läser in namn, personnummer och adress från en textfil.
// formaterar namn, avgör kön utifrån personnumret och sparar resultatet i en utdatafil.

#include <fstream>
#include <iostream>
#include <string>

int main() {
    // Öppnar indatafilen och kontrollerar att den kan öppnas.
    std::ifstream infil("data/names.txt");
    
    if ( ! infil.is_open () ) {
   std::cerr << "Filen kunde inte öppnas" << std::endl;
   return 1;     
}
    // Skapar utdatafilen och kontrollerar att den kan öppnas.
std::ofstream utfil("data/output.txt");


if (!utfil.is_open () ) {
    std::cerr << "Utdatafilen kunde inte öppnas" << std::endl;
    return 1;
}
std::string namn;
std::string personnummer;
std::string adress;
// Använder en while-loop eftersom antalet personer i filen är okänt.
while (std::getline(infil, namn)) {
    std::getline(infil, personnummer);
    std::getline(infil, adress);
// Hittar första och sista mellanslaget för att kunna plocka ut
// förnamn och efternamn med substr(), även om personen har flera namn.
    std::size_t forstaPosition = namn.find(" ");
    std::size_t sistaPosition = namn.rfind(" ");
    std::string fornamn = namn.substr(0, forstaPosition);
    std::string efternamn = namn.substr(sistaPosition + 1);
    
    utfil << efternamn << ", " << fornamn;
    // Omvandlar näst sista siffran till ett heltal och använder modulo för att avgöra kön.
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
