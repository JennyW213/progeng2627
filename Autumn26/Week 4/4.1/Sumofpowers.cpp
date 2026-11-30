#include <iostream>

double mypow(double base, int exp){
    double result, acc=1;
    if (exp == 0){
        result = 1;
    }
    else if (exp > 0){
        for (int i=0; i<(exp); i++){
            acc = acc*base;
            result = acc;
    
        }
    }
    else{
        for (int i=0; i<(-(exp)); i++){
            acc = acc/base;
            result = acc;
        }
    }
    return result;

}

int main(){
    double x, sum=0;
    int n;
    std::cout << "Please enter a base: " << std::endl;
    std::cin >> x;
    std::cout << "Please enter a exponent: " << std::endl;
    std::cin >> n;

    for (int i=1; i<(n+1); i++){
        sum = sum + mypow(x,i);
    }

    std::cout << "Sum of powers: " << sum << std::endl;

}
