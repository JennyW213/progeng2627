#include <iostream>

void integerdivision(int i1, int i2, int& quotient, int& remainder){
    quotient = i1/i2;
    remainder = i1%i2;
}

int main(){
    int a = 8, b = 6, q, r;
    integerdivision(a, b, q, r);
    std::cout << (q == 1) << std::endl;
    std::cout << (r == 2) << std::endl;
}

/*
int main(){
    int a, b;

    std::cout << "Enter two numbers a divided by b: " << std::endl;
    std::cin >> a >> b;
    std::cout << a << "/" << b << "=" << std::endl;
    double q, r;
    integerdivision(a, b, q, r);
    std::cout << q << std::endl;
    std::cout << "With the remainder: " << r << std::endl;
}
*/