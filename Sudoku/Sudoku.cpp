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
    for (int n=1; n<v.size(); n++){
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

// Subsquares indexed from left to right
// Use twod_to_oned
// sub_row is the subsquare row
// sub_column is the subsquare column
void get_subsq(int subs, const std::vector<int>& in, std::vector<int>& out){
    int side = std::sqrt(in.size());
    int square = std::sqrt(side);
    // All subs step happens in the first row, top row
    //sub_col to unadjusted horiontal count
    // if sub_cool too big to fit in a single row then shift back to left edge
    // row increase by one since moved down one row
    int sub_row = 0;
    int sub_col = subs;
    while (sub_col >= square){
        sub_col = sub_col - square;
        sub_row = sub_row + 1;
    }
    for (int i=0; i<square; i++){
        for (int j=0; j<square; j++){

            int row = sub_row * square + i;
            int col = sub_col * square + j;
            
            int subsquare = twod_to_oned(row, col ,side);
            out.push_back(in[subsquare]);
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

int main(int argc, char* argv[]){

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