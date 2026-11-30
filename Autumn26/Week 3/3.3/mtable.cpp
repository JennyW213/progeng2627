#include <iostream>

int main(){
    int n, row;
    std::cin >> n;

    for (int c=1; c<=n; c++){
        for (int counter=1; counter<=n; counter++){
            row = c*counter;
            std::cout << row;
            std::cout << "\t";
        }
        std::cout << std::endl;
    }    
}
