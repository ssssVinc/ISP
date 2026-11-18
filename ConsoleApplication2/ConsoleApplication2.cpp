#include <iostream>

int main() {
    int a, b;
    std::cout << "Калькулятор - версия 2\n";
    std::cout << "Два числа введи: ";
    std::cin >> a >> b;

    std::cout << "Sum: " << a + b << '\n';
    std::cout << "Difference: " << a - b << '\n';
    std::cout << "Product: " << a * b << '\n';
    return 0;
}