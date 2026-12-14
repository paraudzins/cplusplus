#include <iostream>
#include <string>

int main()
{
    std::string lietotaja_vards;
    std::string parole;

    std::cout << "Ievadi lietotājvārdu: ";
    std::cin >> lietotaja_vards;

    std::cout << "Ievadi paroli: ";
    std::cin >> parole;

    if (lietotaja_vards == "Testētājs" && parole == "12345678")
    {
        std::cout << "\nVeiksmīgi ielogojies!";
        std::cout << "\nSveiks, " << lietotaja_vards << "!";
    }
    else
    {
        std::cout << "\nNepareizs lietotājvārds vai parole!";
    }

    return 0;
}
