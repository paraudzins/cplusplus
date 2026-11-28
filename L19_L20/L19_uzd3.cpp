#include <iostream>
#include <string>

class Macins {
private:
    double bilance;

public:
    std::string ipasnieks;

    Macins(std::string ip, double sakumaBilance) : ipasnieks(ip) {
        if (sakumaBilance < 0) {
            bilance = 0;
        } else {
            bilance = sakumaBilance;
        }
    }

    double getBilance() {
        return bilance;
    }

    void radit() {
        std::cout << ipasnieks << ": " << bilance << " EUR\n";
    }

    void pievienot(double summa) {
        if (summa > 0) {
            bilance += summa;
        }
    }

    void parskaititUz(Macins& sanemejs, double summa) {
        if (summa <= 0) {
            std::cout << "Kluda: summai jabut pozitivai!\n";
            return;
        }
        if (summa > bilance) {
            std::cout << "Kluda: nepietiek lidzeklu!\n";
            return;
        }

        bilance -= summa;
        sanemejs.pievienot(summa);
        std::cout << "Parskaititi " << summa << " EUR no " << ipasnieks
                  << " uz " << sanemejs.ipasnieks << "\n";
    }
};

void pievienotBonusu(Macins& m, double bonuss) {
    m.pievienot(bonuss);
    std::cout << "Pieskirts bonuss " << bonuss << " EUR lietotajam " << m.ipasnieks << "\n";
}

int main() {
    std::cout << "------------------------------------------------------------\n";

    Macins anna("Anna", 50.0);
    Macins karlis("Karlis", 20.0);

    anna.radit();
    karlis.radit();

    anna.parskaititUz(karlis, 15.0);
    anna.parskaititUz(karlis, 100.0);
    pievienotBonusu(karlis, 10.0);

    anna.radit();
    karlis.radit();

    std::cout << "------------------------------------------------------------\n";
    return 0;
}
