#include <iostream>
#include <string>

class Baterija {
private:
    std::string razotajs;
    int uzlade;

public:
    Baterija(std::string r, int u) {
        razotajs = r;
        uzlade = 0; 
        setUzlade(u);
    }

    std::string getRazotajs() {
        return razotajs;
    }

    int getUzlade() {
        return uzlade;
    }

    void setUzlade(int u) {
        if (u >= 0 && u <= 100) {
            uzlade = u;
        } else {
            std::cout << "Kluda: uzladei jabut no 0 lidz 100!\n";
        }
    }
};

int main() {
    Baterija b("Duracell", 80);
    std::cout << b.getRazotajs() << ": " << b.getUzlade() << "%\n";

    b.setUzlade(150);  
    b.setUzlade(-10);  
    std::cout << "Pec kludam: " << b.getUzlade() << "%\n";

    b.setUzlade(25);   
    std::cout << "Jauna uzlade: " << b.getUzlade() << "%\n";
    return 0;
}