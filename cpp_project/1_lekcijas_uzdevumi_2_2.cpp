#include <iostream>
#include <string>

int main()
{
    bool man_garso_burkani = false;
    std::string atbilde;

    std::cout << "Laika atskaite ir sākusies!\n";

    // Taimeris no 10 līdz 1
    for (int i = 10; i > 0; i--)
    {
        std::cout << i << "\n";
    }

    std::cout << "\nTaimeris beidzies!\n";
    std::cout << "Kas tev garšo? Ieraksti: ";
    std::cin >> atbilde;

    if (atbilde == "burkāni" || atbilde == "burkani")
    {
        man_garso_burkani = true;
    }
    else
    {
        man_garso_burkani = false;
    }

    if (man_garso_burkani == true)
    {
        std::cout << "Tev garšo burkāni";
    }
    else
    {
        std::cout << "Tev negaršo burkāni.";
    }

    return 0;
}

