#include <iostream>
#include <string>

class Dziesma {
public:
    std::string nosaukums;
    std::string izpilditajs;
    int ilgumsSek;

    Dziesma() : nosaukums("-"), izpilditajs("-"), ilgumsSek(0) {}

    Dziesma(std::string n, std::string izp, int ilg)
        : nosaukums(n), izpilditajs(izp), ilgumsSek(ilg) {}

    void radit() {
        std::cout << izpilditajs << " - " << nosaukums << " (" << ilgumsSek << " s)\n";
    }
};

int main() {
    std::cout << "------------------------------------------------------------\n";

    Dziesma saraksts[4];
    saraksts[0] = Dziesma("Mana dziesma", "Prata Vetra", 245);
    saraksts[1] = Dziesma("Saule lec", "Instrumenti", 198);
    saraksts[2] = Dziesma("Ziemelmeita", "Jumprava", 312);
    saraksts[3] = Dziesma("Migla", "Astro'n'out", 215);

    int kopejaisIlgums = 0;
    int garakaIndekss = 0;

    for (int i = 0; i < 4; ++i) {
        std::cout << (i + 1) << ". ";
        saraksts[i].radit();

        kopejaisIlgums += saraksts[i].ilgumsSek;
        if (saraksts[i].ilgumsSek > saraksts[garakaIndekss].ilgumsSek) {
            garakaIndekss = i;
        }
    }

    std::cout << "Kopejais ilgums: " << kopejaisIlgums << " s\n";
    std::cout << "Garaka dziesma: " << saraksts[garakaIndekss].nosaukums
              << " (" << saraksts[garakaIndekss].ilgumsSek << " s)\n";
    std::cout << "------------------------------------------------------------\n";

    return 0;
}
