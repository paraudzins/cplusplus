#include <iostream>
#include <string>

class procesors {
public:
    std::string modelis;
    int kodoli;
    double frekvenceGhz;

    procesors() : modelis("-"), kodoli(1), frekvenceGhz(1.0) {}

    procesors(std::string m, int k, double f)
        : modelis(m), kodoli(k), frekvenceGhz(f) {}

    void raditSpecifikaciju() {
        std::cout << "CPU: " << modelis << " (" << kodoli << " kodoli, "
                  << frekvenceGhz << " GHz)\n";
    }
};

class dators {
public:
    std::string razotajs;
    int ramGb;
    procesors cpu;

    dators(std::string r, int ram, procesors p)
        : razotajs(r), ramGb(ram), cpu(p) {}

    bool irSpeluDators() {
        return ramGb >= 16 && cpu.kodoli >= 6;
    }

    void raditInfo() {
        std::cout << "Dators: " << razotajs << " | RAM: " << ramGb << " GB\n";
        std::cout << "  ";
        cpu.raditSpecifikaciju();
        std::cout << "  Piemerots spelem: " << (irSpeluDators() ? "JA" : "NE") << "\n";
    }
};

int main() {

    dators birojaDators("Dell", 8, procesors("Intel i3", 4, 3.4));
    dators speluDators("ASUS", 32, procesors("Ryzen 7", 8, 4.2));

    speluDators.cpu.frekvenceGhz = 4.7;

    birojaDators.raditInfo();
    speluDators.raditInfo();

    return 0;
}
