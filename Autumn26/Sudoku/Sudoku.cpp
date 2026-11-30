#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <vector>

// This function takes int input the two dimensional vector 
// Converts it to one-dimensional through the main function looping this function

int twod_to_oned(int row, int col, int rowlen){
    return row*rowlen+col;
}

// Returns the index of element n in v and -1 if n is not in v
int mfind(int n, const std::vector<int>& v){
    for (int i=0; i < v.size(); i++){
        if (v[i]==n){
            return i;
        }
    }
    return -1;
}

// Returns true if v contains all the numbers from 1 to v.size() and false otherwise
// Use the function mfind
bool check_sequence(const std::vector<int>& v){
    for (int n=1; n<v.size()+1; n++){
        if (mfind(n, v)==-1){
            return false;
        }
    }
    return true;
}

//Outputs a vector containing the rth row of in
void get_row(int r, const std::vector<int>& in, std::vector<int>& out){
    int side = std::sqrt(in.size());
    int i = r;
    for (int j=0; j < side; j++){
        int row = twod_to_oned(i, j, side);
        out.push_back(in[row]);
    }
}

// Outputs a vector containing the cth column on in
void get_col( int c, const std::vector<int>& in, std::vector<int>& out){
    int side = std::sqrt(in.size());
    int j = c;
    for (int i=0; i < side; i++){
        int column = twod_to_oned(i, j, side);
        out.push_back(in[column]);
    }
}

void get_subsq(int subs, const std::vector<int>& in, std::vector<int>& out){
    int side = std::sqrt(in.size());
    int subs_side = std::sqrt(side);

    int row = 0;
    int col = 0;

    for(int i = 0; i < subs; i++){
        col = col + subs_side;
        if(col == side){
            col = 0;
            row = row + subs_side;
        }
    }

    for(int i = row; i < row + subs_side; i++){
        for(int j = col; j < col + subs_side; j++){
            int idx = twod_to_oned(i, j, side);
            out.push_back(in[idx]);
        }
    }
}

bool valid_sudoku(const std::vector<int>& g){
    int side = std::sqrt(g.size());
    std::vector<int> seq;

    // for each row...
    for(int i=0; i<side; i++){
        seq.clear();
        get_row(i, g, seq);

        if( !check_sequence(seq)){
            return false;
        }
    }

    // for each column...
    for( int i=0; i<side; i++){
        seq.clear();
        get_col(i, g, seq);

        if( !check_sequence(seq)){
            return false;
        }
    }

    // for each subsquare...
    for( int i=0; i<side; i++){
        seq.clear();
        get_subsq(i, g, seq);

        if( !check_sequence(seq)){
            return false;
        }
    }
    return true;
}

/*
int main(){
    std::cout << twod_to_oned(0,2,4) << std::endl;
}
*/

/*
int main(){
    std::vector<int> v;
    v = {1, 1, -12, 1, 5};
    std::cout << mfind(5, v) << std::endl;
}
/*
/*
int main(){
    std::vector<int> v;
    v = {1, 1, -12, 1, 5};
    if (check_sequence(v)){
        std::cout << "True" << std::endl;
    }
    else{
        std::cout << "False" << std::endl;
    }
}
*/

/*
int main(){
    std::vector<int> in;
    std::vector<int> out;
    in = {1, 2, 3, 4, 4, 1, 2, 76, 4, 4, 4, 1, 9, 4, 1, -7};
    out = {};
    get_row(3, in, out);
    for (int i=0; i<out.size(); i++){
        std::cout << out[i] << " ";
    }
}
*/

/*
int main(){
    std::vector<int> in;
    std::vector<int> out;
    in = {1, 2, 3, 4, 4, 1, 2, 76, 4, 4, 4, 1, 9, 4, 1, -7};
    out = {};
    get_col(0, in, out);
    for (int i=0; i<out.size(); i++){
        std::cout << out[i] << " ";
    }
}
/*

/*
int main(){
    std::vector<int> in;
    std::vector<int> out;
    std::vector<int> exout;

    in = {1, 2, 3, 4, 4 ,1, 2, 76, 4, 4, 4, 1, 9, 4, 1, -7};
    out = {};
    exout = {1, 2, 4, 1};
    get_subsq(0, in, out);
    std::cout << (out == exout) << std::endl;
}
*/
/*
int main(){
    std::vector<int> in;
    std::vector<int> out;
    std::vector<int> exout;

    in = {1, 2, 3, 4, 4 ,1, 2, 76, 4, 4, 4, 1, 9, 4, 1, -7};
    out = {};
    get_subsq(3, in, out);
    for (int i=0; i<out.size(); i++){
        std::cout << out[i] << " ";
    }
}
*/
/*
int main(){
    std::vector<int> in;
    in = {8, 4, 2, 5, 7, 1, 9, 3, 6, 3, 5, 1, 8, 6, 9, 7, 4, 2, 7, 6, 9, 2, 4, 3, 1, 8, 5,5 ,9 ,7 ,6, 2, 8, 3, 1, 4, 6, 2, 3, 1, 9, 4, 5, 7, 8,4 ,1 ,8 ,3 ,5 ,7 ,2 ,6 ,9,9, 8, 6, 7, 3, 2, 4, 5, 1,1 ,7 ,4 ,9 ,8 ,5 ,6 ,2 ,3,2, 3 ,5 ,4 ,1 ,6 ,8 ,9 ,7};
    if (valid_sudoku(in)){
        std::cout << "Valid" << std::endl;
    }
    else{
        std::cout << "Not Valid" << std::endl;
    }
}
*/

/*
int main2(int argc, char* argv[]){ return 0;

    if(argc != 2){
        std::cout << "One argument needed" << std::endl;
        return EXIT_FAILURE;
    }

    std::vector<int> s;

    // reading the sudoku from the text file

    std::ifstream infile;
    infile.open(argv[1]);

    if(!infile.is_open()){
        std::cout << "Error, can't open input file" << std::endl;
        return EXIT_FAILURE;
    }

    int tmp;

    while(infile >> tmp){
        s.push_back(tmp);
    }

    // end of block of code reading the sudoku from the text file
    // We now have the content of the sudoku in vector s

    int side = std::sqrt(s.size());

    for (int i=0; i < side; i++){
        for (int j=0; j < side; j++){
            std::cout << s[twod_to_oned(i, j, side)] << " ";
        }
        std::cout << std::endl;
    }

    bool valid = valid_sudoku(s);

    if(valid){
        std::cout << "Valid" << std::endl;
    }
    else{
        std::cout << "Not valid" << std::endl;
    }
}
    */