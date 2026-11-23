#include <iostream>
int main() {
     std::cout << "Enter numbers: ";
    float a;
    std::cin >> a ;
    std::cout << "Enter  number: ";
   float b;
   std::cin >> b;
   

    float c = a + b;
    float d = a - b;
    float e = a * b;
    float f = a / b;


 
std::cout << "Sum: " << c << "\n";
std::cout << "Subtraction: " << d << "\n";
std::cout << "Multiplication: " << e << "\n";
std::cout << "Division: " << f << "\n";


    return 0;
}