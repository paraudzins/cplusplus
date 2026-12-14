#include <iostream>
#include <fstream>
#include <string>

void pievienotIerakstu(const std::string& failaNosaukums) {
    std::string piezime;
    std::cout << "Ievadiet jaunu piezimi: ";
    std::getline(std::cin, piezime);

    std::ofstream fails(failaNosaukums, std::ios::app);
    if (!fails.is_open()) {
        std::cout << "Kluda: neizdevas atvert failu \"" << failaNosaukums << "\" pierakstisanai!\n";
        return;
    }

    fails << piezime << "\n";
    fails.close();
    std::cout << "Ieraksts pievienots zurnalam.\n";
}

void paraditIerakstus(const std::string& failaNosaukums) {
    std::ifstream fails(failaNosaukums);
    if (!fails.is_open()) {
        std::cout << "Zurnals pagaidam ir tukss.\n";
        return;
    }

    std::string rinda;
    int nr = 0;

    while (std::getline(fails, rinda)) {
        if (nr == 0) {
            std::cout << "\n--- Zurnala ieraksti ---\n";
        }
        ++nr;
        std::cout << nr << ". " << rinda << "\n";
    }

    fails.close();

    if (nr == 0) {
        std::cout << "Zurnals pagaidam ir tukss.\n";
    }
}

void izvaditIzvelni() {
    std::cout << "\n=== ZURNALA IZVELNE ===\n";
    std::cout << "1 - Pievienot jaunu ierakstu\n";
    std::cout << "2 - Paradit visus lidzsinejos zurnala ierakstus\n";
    std::cout << "0 - Iziet no programmas\n";
    std::cout << "Izvele: ";
}

int main() {
    const std::string fails = "zurnals.txt";
    int izvele = -1;

    do {
        izvaditIzvelni();
        if (!(std::cin >> izvele)) {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Nepareiza ievade! Ludzu, ievadiet skaitli 0, 1 vai 2.\n";
            continue;
        }

        std::cin.ignore();

        switch (izvele) {
            case 1:
                pievienotIerakstu(fails);
                break;
            case 2:
                paraditIerakstus(fails);
                break;
            case 0:
                std::cout << "Programma beidz darbu.\n";
                break;
            default:
                std::cout << "Nezinama izvele! Megina velreiz.\n";
                break;
        }
    } while (izvele != 0);

    return 0;
}
