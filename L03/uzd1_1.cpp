#include <iostream>
#include <string>

int main()
{
    int lietotaja_vecums;

    std::cout << "\nIevadi savu vecumu: ";
    std::cin >> lietotaja_vecums;
    
    if (lietotaja_vecums < 7 || lietotaja_vecums > 65) {
        std::cout << "\nBiļete ir bezmaksas\n";
    }
    else {
            if (lietotaja_vecums >= 7 && lietotaja_vecums <= 17) {
                std::cout << "\nBiļete maksā 5 eiro\n";
    }
            else {
                std::cout << "\nBiļete maksā 10 eiro\n";
    }

    }

    return 0;
}

// (lietotaja_vecums >= 7 || lietotaja_vecums <= 17)

