#include <iostream>
#include <string>

int main()
{
    int lietotaja_vecums;

    std::cout << "\nIevadi savu vecumu: ";
    std::cin >> lietotaja_vecums;

    std::cout << "Tu ievadīji: " << lietotaja_vecums << "\n";

    if (lietotaja_vecums >= 18)
    {
        std::cout << "Lietotājs ir pilngadīgs";
    }
    else
    {
        std::cout << "Lietotājs nav pilngadīgs";
    }

    return 0;
}

