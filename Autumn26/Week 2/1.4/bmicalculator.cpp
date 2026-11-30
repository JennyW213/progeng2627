#include <iostream>
#include <iomanip>

int main(){
    double weight, height, BMI;
    std::cout << "Enter your weight in kilograms: " << std::endl;
    std::cin >> weight;
    
    std::cout << "Enter your height in meters: " << std::endl;
    std::cin >> height;

    BMI = weight/(height*height);
    std::cout << std::fixed << std::setprecision(1);
    std::cout << "Your BMI is: " << BMI << std::endl;

}