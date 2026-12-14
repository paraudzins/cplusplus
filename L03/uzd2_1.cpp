#include <iostream>
#include <string>

int main()
{
    int garums;
    std::cout << "Ievadi kvadrāta malas garumu: ";
    std::cin >> garums;

    for (int x = 0; x < garums; x++) {
       for (int y = 0; y < garums; y++) {
            std::cout << "*";
           }
        std::cout << "\n";
 }
}

