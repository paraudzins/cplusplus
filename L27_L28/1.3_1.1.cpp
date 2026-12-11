#include <iostream>

double f;

double celsijsUzFarenheitu(double c){
    f = (c * 9.0) / 5.0 + 32;
    
    return 0;
}

void irKarsts(double c){
    if(c > 25){
        std::cout << "Karsts" << "\n";
    }else{
        std::cout << "Nav Karsts" << "\n";
}
}    

void izvaditZinojumu(double c){
    celsijsUzFarenheitu(c);
    std::cout << std::boolalpha;
    std::cout << c << " C ir " << f << " F | Statuss: ";
    irKarsts(c);  
}

int main() {
    izvaditZinojumu(18.5);
    izvaditZinojumu(28.0);
    
    return 0;
}
