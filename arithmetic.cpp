#include <iostream>
#include <complex>

// Template function to perform and print basic arithmetic
template <typename T>
void performArithmetic(T num1, T num2) {
    std::cout << "--- Results ---" << std::endl;
    std::cout << "Addition:       " << (num1 + num2) << std::endl;
    std::cout << "Subtraction:    " << (num1 - num2) << std::endl;
    std::cout << "Multiplication: " << (num1 * num2) << std::endl;
    
    // Check for division by zero
    if (num2 == T(0)) {
        std::cout << "Division:       Undefined (Division by Zero)" << std::endl;
    } else {
        std::cout << "Division:       " << (num1 / num2) << std::endl;
    }
    std::cout << "----------------\n" << std::endl;
}

int main() {
    // 1. Handling Real Numbers (Integers, Decimals, Fractions, Irrational approximations)
    // double handles up to 15-17 significant digits, perfect for real numbers.
    std::cout << ">>> Testing with Real Numbers (double) <<<" << std::endl;
    std::cout<<"enter any two numbers"<<std::endl;
    double real1;
    double real2; 
    std::cin>>real1;
    std::cin>>real2;// Approximation of Pi (Irrational)
    // Approximation of Sqrt(2) (Irrational)
    
    std::cout << "Num 1: " << real1 << "\nNum 2: " << real2 << std::endl;
    performArithmetic(real1, real2);

    // 2. Handling Complex Numbers (e.g., 2 + 3i)
    // std::complex is built into C++ and automatically overrides +, -, *, / operators.
    //std::cout << ">>> Testing with Complex Numbers <<<" << std::endl;
    //std::complex<double> comp1(2.0, 3.0); // 2 + 3i
    //std::complex<double> comp2(1.0, -1.0); // 1 - 1i
    
    //std::cout << "Num 1: " << comp1 << "\nNum 2: " << comp2 << std::endl;
   // performArithmetic(comp1, comp2);

    return 0;
}