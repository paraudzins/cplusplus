#include <iostream>
#include <fstream>
#include <string>

void izveidotParaugaFailu(const std::string& failaNosaukums) {
    std::ofstream fails(failaNosaukums);
    if (fails.is_open()) {
        fails << "Sveika, pasaule!\n";
        fails << "\n";
        fails << "C++ failu apstrade ar std::getline.\n";
        fails << "Garaka rinda testa faila sis rindas aprakstam.\n";
        fails << "Beigas.\n";
        fails.close();
    }
}

void analizetFailu(const std::string& failaNosaukums) {
    std::ifstream fails(failaNosaukums);
    if (!fails.is_open()) {
        std::cout << "Kluda: neizdevas atvert failu \"" << failaNosaukums << "\"!\n";
        return;
    }

    int kopejaisRinduSkaits = 0;
    int netuksoRinduSkaits = 0;
    std::size_t kopejaisSimboluSkaits = 0;
    std::string garakaRinda;

    std::string rinda;
    while (std::getline(fails, rinda)) {
        ++kopejaisRinduSkaits;
        kopejaisSimboluSkaits += rinda.length();

        if (rinda.length() > 0) {
            ++netuksoRinduSkaits;
        }

        if (rinda.length() > garakaRinda.length()) {
            garakaRinda = rinda;
        }
    }

    fails.close();

    std::cout << "=== Faila \"" << failaNosaukums << "\" statistika ===\n";
    std::cout << "Kopejais rindu skaits: " << kopejaisRinduSkaits << "\n";
    std::cout << "Netukso rindu skaits: " << netuksoRinduSkaits << "\n";
    std::cout << "Kopejais simbolu skaits: " << kopejaisSimboluSkaits << "\n";
    std::cout << "Garaka rinda (" << garakaRinda.length() << " simboli): \"" << garakaRinda << "\"\n";
}

int main() {
    const std::string fails = "teksts.txt";

    izveidotParaugaFailu(fails);
    analizetFailu(fails);

    return 0;
}
