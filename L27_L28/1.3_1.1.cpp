#include <iostream>

double f;

double celsijsUzFarenheitu(double c){
    f=c*9.0/5.0+35;
    std::cout << f;
    
    return f;
}

bool irKarsts(double c){
    if(c > 25){
        return true;
    }else{
        return false;
}
}    

void izvaditZinojumu(double c){
    std::cout << std::boolalpha;
    std::cout << c << " ir " << f << " | Statuss: " << irKarsts << "\n";
    
}

int main() {
    izvaditZinojumu(18.5);
    izvaditZinojumu(28.0);
    
    return 0;
}
