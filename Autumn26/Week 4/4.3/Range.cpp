#include <iostream>

int smallest_factor(int n1){
    
    if (n1 < 2){
        return 0;
    }

    for(int cf = 2; cf < n1; cf++){
        if( (n1 % cf) == 0){
            return 0;
        }
    }
    return n1;
}

int main(){
    int n1, n2;
    std::cout << "Please enter two numbers such as [n1,n2] in this range: " << std::endl;
    std::cin >> n1 >> n2;
    std::cout << "Prime numbers between " << n1 << " and " << n2 << " are:" << std::endl;
    for(int p = n1; p <= n2; p++){
        if (smallest_factor(p) == p){
                std::cout << p << " " << std::endl;
        }
    }
}
