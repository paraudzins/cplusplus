#include <iostream>
#include <string>

int main()
{
    std::string parole;

    for (;;)
    {
        std::cout << "Ievadi paroli: ";
        std::cin >> parole;

        if (parole == "1234")
        {
            std::cout << "\nPiekļuve atļauta!\n";
            break;
        }
        else
        {
            std::cout << "Nepareiza parole, mēģini vēlreiz!\n\n";
        }
    }

    return 0;
}
