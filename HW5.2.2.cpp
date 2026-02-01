// HW5.2.2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

unsigned long long factorial(int n) {
    if (n <= 1) 
        return 1;
    else
        return n * factorial(n - 1);
}

int main() {
    int n;
    std::cout << "Enter a number: ";
    std::cin >> n;

    if (n < 0)
        std::cout << "Factorial of a negative number is undefined";
    else
        std::cout << "Factorial of " << n << " is " << factorial(n);

    return 0;
}
