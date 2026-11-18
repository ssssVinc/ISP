#include <iostream>

int main() {
    int a, b;
std::cout << "Calculator - final version\n";
    std::cout << "Два числа введи: ";
    std::cin >> a >> b;

    std::cout << "Sum: " << a + b << '\n';
    std::cout << "Difference: " << a - b << '\n';
    std::cout << "Product: " << a * b << '\n';
    return 0;
}