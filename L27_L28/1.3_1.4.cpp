#include <iostream>

double piegadesCena(double svarsKg) {
    return 2.50 + 0.80 * svarsKg;
}

double piegadesCena(double svarsKg, int attalumsKm) {
    return 3.00 + 0.50 * svarsKg + 0.10 * attalumsKm;
}

double piegadesCena(double svarsKg, bool irEkspress) {
    double cena = piegadesCena(svarsKg);
    if (irEkspress) {
        cena += 5.00;
    }
    return cena;
}

void izvaditStandarta(double svarsKg) {
    std::cout << "Standarta piegade (" << svarsKg << " kg): "
              << piegadesCena(svarsKg) << " EUR\n";
}

void izvaditKurjeru(double svarsKg, int attalumsKm) {
    std::cout << "Kurjerpiegade (" << svarsKg << " kg, " << attalumsKm << " km): "
              << piegadesCena(svarsKg, attalumsKm) << " EUR\n";
}

void izvaditEkspress(double svarsKg, bool irEkspress) {
    std::cout << std::boolalpha;
    std::cout << "Ekspress parbaude (" << svarsKg << " kg, irEkspress = " << irEkspress << "): "
              << piegadesCena(svarsKg, irEkspress) << " EUR\n";
}

int main() {
    izvaditStandarta(3.5);
    izvaditKurjeru(4.0, 15);
    izvaditEkspress(2.0, true);
    izvaditEkspress(2.0, false);

    return 0;
}
