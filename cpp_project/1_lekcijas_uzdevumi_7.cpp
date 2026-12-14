#include <iostream>

int main()
{
    int skaitlis1 = 10;
    int skaitlis2 = 19;

    if (skaitlis1 == 10 || skaitlis2 == 20)
    {
        std::cout << "\nVismaz viens nosacījums izpildas";
    }
    else
    {
        std::cout << "\nNeviens nosacījums neizpildas";
    }

    return 0;
}

