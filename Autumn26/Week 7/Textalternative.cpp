#include <iostream>
#include <fstream>
#include <string>

int main (int argc, char* argv[]){
    std::string filename;
    filename = argv[1];
    std::ifstream infile;
    infile.open(filename);
    if(infile.is_open()){
        std::string tmp;
        while(infile >> tmp){
            std::cout << tmp << std::endl;
        }

        infile.close();
    }
    else{
        std::cout << "Error opening file" << std::endl;
    }
}