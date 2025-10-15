#include <iostream>
#include "calculator.h"

int main() {
    Calculator calc;
    
    double num1 = 10.0;
    double num2 = 5.0;
    
    std::cout << "Calculator Example\n";
    std::cout << "==================\n\n";
    
    std::cout << num1 << " + " << num2 << " = " << calc.add(num1, num2) << "\n";
    std::cout << num1 << " - " << num2 << " = " << calc.subtract(num1, num2) << "\n";
    std::cout << num1 << " * " << num2 << " = " << calc.multiply(num1, num2) << "\n";
    std::cout << num1 << " / " << num2 << " = " << calc.divide(num1, num2) << "\n";
    
    return 0;
}