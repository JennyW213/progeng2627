#include <iostream>
#include <vector>
#include <string>
#include <fstream>

#include <sstream>
#include <iomanip>

std::vector<std::vector<double>>
column
(
    std::vector<std::vector<double>>& m2,
    int col
)
{
    int j;
    double value;
    j = col;
    std::vector<std::vector<double>> out;
    for (int i=0; i < m2.size(); i++){
        std::vector<double> row;
        value = m2[i][j];
        row.push_back(value);
        out.push_back(row);
    }
    return out;
}

std::vector<std::vector<double>>
multiplication
(
    std::vector<std::vector<double>>& m1,
    std::vector<std::vector<double>>& m2
)
{
    std::vector<std::vector<double>> out;
    std::vector<std::vector<double>> select;
    double multiply, scalarproduct=0.0;

    // if the column size of m1 does not equal to the row of m2 then cannot multiply
    if (m1.size()==0 || m2.size()==0 || m1[0].size() != m2.size()){
        std::cout << "Cannot be multiplied" << std::endl;
    }
    else{
        for (int i=0; i < m1.size(); i++){
            std::vector<double> row;
            for (int col = 0; col < m2[0].size(); col++){
                select = column(m2, col);
                for (int j=0; j < m1[0].size(); j++){
                    multiply = m1[i][j]*select[j][0];
                    scalarproduct = scalarproduct + multiply; 
                }
                row.push_back(scalarproduct);
                scalarproduct = 0.0;   
            }
            out.push_back(row);
        }
    }

    return out;
}


std::vector<double> line_to_vector(std::string s){

    std::stringstream ss;
    std::string tmp;
    std::vector<double> out;

    ss << s;
    while(ss >> tmp){
        out.push_back(std::stod(tmp));
    }
    return out;
}

std::vector<std::vector<double>> read_matrix_from_file(std::string input_file){

    std::ifstream infile;
    infile.open(input_file);
    if(!infile.is_open()){
        std::cout << "error opening file " << input_file << std::endl;
        std::exit(EXIT_FAILURE);
    }

    std::string line;
    std::vector<std::vector<double>> out;

    while(std::getline(infile, line)){
        out.push_back(line_to_vector(line));
    }

    return out;
}

std::string matrix_to_string(std::vector<std::vector<double>> m){

    std::stringstream out;
    out << std::fixed << std::setprecision(2);

    for(int i=0; i < m.size(); i++){
        for(int j=0; j < m[0].size(); j++){
            out << (m[i][j]) << "\t";
        }
        out << "\n";
    }

    return out.str();
}

int main(int argc, char* argv[]){
    int col;
    double choice;
    if(argc != 3){
        std::cout << "two arguments needed" << std::endl;
        return EXIT_FAILURE;
    }

    std::vector<std::vector<double>> m1 = read_matrix_from_file(argv[1]);
    std::vector<std::vector<double>> m2 = read_matrix_from_file(argv[2]);

    std::vector<std::vector<double>> m3 = multiplication(m1, m2);

    std::cout << matrix_to_string(m1) << std::endl;
    std::cout << "." << std::endl << std::endl;
    std::cout << matrix_to_string(m2) << std::endl;
    std::cout << "=" << std::endl << std::endl;
    std::cout << matrix_to_string(m3) << std::endl;
}