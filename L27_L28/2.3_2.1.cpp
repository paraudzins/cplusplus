#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cmath>

void sakartotCenas(double cenas[], int garums) {
    std::sort(cenas, cenas + garums);
}

void izvaditTabulu(const double cenas[], int garums) {
    std::cout << std::left
              << std::setw(4) << "Nr."
              << std::setw(10) << "Cena EUR"
              << "Noapalota EUR" << "\n";

    std::cout << std::fixed << std::setprecision(2);

    for (int i = 0; i < garums; ++i) {
        int noapalota = static_cast<int>(std::round(cenas[i]));
        std::cout << std::left
                  << std::setw(4) << (i + 1)
                  << std::setw(10) << cenas[i]
                  << noapalota << "\n";
    }
}

int main() {
    double cenas[6] = {19.99, 4.5, 120.0, 7.25, 45.8, 12.3};
    const int garums = 6;

    sakartotCenas(cenas, garums);
    izvaditTabulu(cenas, garums);

    return 0;
}
