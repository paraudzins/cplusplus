#include <iostream>
#include <string>

class Bilete {
public:
    std::string pasakums;
    std::string vieta;
    double cena;

    Bilete() {
        pasakums = "Kino";
        vieta = "Briva vieta";
        cena = 8.0;
    }

    Bilete(std::string p, double c) {
        pasakums = p;
        vieta = "Stavvieta";
        cena = c;
    }

    Bilete(std::string p, std::string v, double c) {
        pasakums = p;
        vieta = v;
        cena = c;
    }

    void radit() {
        std::cout << pasakums << " | Vieta: " << vieta << " | Cena: " << cena << " EUR\n";
    }
};

int main() {
    Bilete b1;
    Bilete b2("Roka koncerts", 25.0);
    Bilete b3("Teatris", "Rinda 4, Vieta 12", 35.5);

    b1.radit();
    b2.radit();
    b3.radit();
    return 0;
}
