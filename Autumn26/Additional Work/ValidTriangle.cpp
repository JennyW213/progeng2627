#include <iostream>
#include <cmath>

int main(){
    double a, b, c, perimeter, area, s;
    
    std::cout << "Enter three side lengths: " << std::endl;
    std::cin >> a >> b >> c;

    if ((a+b>c) && (a+c>b) && (b+c>a)){
        std::cout << "It is a valid triangle!" << std::endl;
        perimeter = a + b + c;
        s = perimeter / 2;
        area = std::sqrt (s*(s-a)*(s-b)*(s-c));
        std::cout << "The perimeter of the triangle is: " << perimeter << std::endl;
        std::cout << "The area of the triangle is: " << area << std::endl;
        if (a==b && b==c){ // here for the three side equals use AND since a==b==c will evaluate from left to right a==b and check with c
            std::cout << "The triangle is equilateral!" << std::endl;
        }
        else if (a!=b && b!=c){
            std::cout << "The trangle is scalene!" << std::endl;
        }
        else {
            std::cout << "The trangle is isosceles!" << std::endl;
        }
    }
    else{
        std::cout << "It is not a valid triangle!" << std::endl;
    }
}