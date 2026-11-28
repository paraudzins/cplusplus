#include <iostream>
#include <string>

class dziesma {
public:
    std::string nosaukums;
    std::string izpilditajs;
    int ilgumsSek;

    dziesma() : nosaukums("-"), izpilditajs("-"), ilgumsSek(0) {}

    dziesma(std::string n, std::string izp, int ilg)
        : nosaukums(n), izpilditajs(izp), ilgumsSek(ilg) {}

    void radit() {
        std::cout << izpilditajs << " - " << nosaukums << " (" << ilgumsSek << " s)\n";
    }
};

int main() {

    dziesma saraksts[4];
    saraksts[0] = dziesma("Mana dziesma", "Prata Vetra", 245);
    saraksts[1] = dziesma("Saule lec", "Instrumenti", 198);
    saraksts[2] = dziesma("Ziemelmeita", "Jumprava", 312);
    saraksts[3] = dziesma("Migla", "Astro'n'out", 215);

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

    return 0;
}
