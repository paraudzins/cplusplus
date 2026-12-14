#include <iostream>
#include <string>
#include "mans_teksts.h"

void izvaditParbaudi(const std::string& teksts) {
    std::cout << std::boolalpha;
    std::cout << "Teksts: \"" << teksts << "\""
              << " | Atstarpes: " << skaititAtstarpes(teksts)
              << " | Apgriezts: \"" << apgriezt(teksts) << "\""
              << " | Palindroms: " << irPalindroms(teksts) << "\n";
}

int main() {
    izvaditParbaudi("alus");
    izvaditParbaudi("aka");
    izvaditParbaudi("radar");
    izvaditParbaudi("sveika pasaule");

    return 0;
}
