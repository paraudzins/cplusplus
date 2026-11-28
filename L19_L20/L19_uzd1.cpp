#include <iostream>
#include <string>

class Sutijums {
public:
    std::string adresats;
    double svarsKg;

    Sutijums(std::string a, double s) : adresats(a), svarsKg(s) {}

    double aprekinatCenu() {
        return 2.0 + svarsKg * 1.5;
    }

    void raditInfo() {
        std::cout << "Sutijums -> " << adresats
                  << " | Svars: " << svarsKg << " kg"
                  << " | Cena: " << aprekinatCenu() << " EUR\n";
    }
};

class EkspressSutijums : public Sutijums {
public:
    double piemaksa;

    EkspressSutijums(std::string a, double s, double p) : Sutijums(a, s), piemaksa(p) {}

    double aprekinatCenu() {
        return Sutijums::aprekinatCenu() + piemaksa;
    }

    void raditInfo() {
        Sutijums::raditInfo();
        std::cout << "  [EKSPRESS] Piemaksa: " << piemaksa << " EUR"
                  << " | Kopa ar ekspress: " << aprekinatCenu() << " EUR\n";
    }
};

int main() {
    std::cout << "------------------------------------------------------------\n";

    Sutijums s1("Janis", 3.0);
    s1.raditInfo();

    EkspressSutijums s2("Laima", 2.0, 4.5);
    s2.raditInfo();

    std::cout << "------------------------------------------------------------\n";
    return 0;
}
