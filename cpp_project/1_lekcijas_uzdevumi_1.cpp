#include <iostream>
#include <string>

int main()
{
    
    // galvenie datu tipi
    int skaitlis = 5;
    skaitlis++;
    skaitlis = skaitlis + 1;
    
    bool garso_burkani = true;

    char simbols = 'a';
    std::cout << simbols;
    
    // izvades komanda
    std::cout << skaitlis << skaitlis;
    
    // if else bloki
    if (simbols == 'a'){
        std::cout << "\nsimbols ir a";
    }
    else{
        std::cout << "simbols nav a";
    }

    int jauns_skaitlis = 30;
    
    if (jauns_skaitlis <= 50){
        std::cout << "\njauns_skaitlis ir mazāks par 50";
    }
    else
    {
        std::cout << "\njauns_skaitlis ir lielāks par 50";
    }
    
}

