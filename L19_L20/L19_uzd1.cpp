#include <iostream>
#include <string>

class sutijums {
public:
    std::string adresats;
    double svarsKg;

    sutijums(std::string a, double s) : adresats(a), svarsKg(s) {}

    double aprekinatCenu() {
        return 2.0 + svarsKg * 1.5;
    }

    void raditInfo() {
        std::cout << "Sutijums -> " << adresats
                  << " | Svars: " << svarsKg << " kg"
                  << " | Cena: " << aprekinatCenu() << " EUR\n";
    }
};

class ekspressSutijums : public sutijums {
public:
    double piemaksa;

    ekspressSutijums(std::string a, double s, double p) : sutijums(a, s), piemaksa(p) {}

    double aprekinatCenu() {
        return sutijums::aprekinatCenu() + piemaksa;
    }

    void raditInfo() {
        sutijums::raditInfo();
        std::cout << "[EKSPRESS] Piemaksa: " << piemaksa << " EUR"
                  << " | Kopa ar ekspress: " << aprekinatCenu() << " EUR\n";
    }
};

int main() {
    
    sutijums s1("Janis", 3.0);
    s1.raditInfo();

    ekspressSutijums s2("Laima", 2.0, 4.5);
    s2.raditInfo();

    return 0;
}
