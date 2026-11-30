#include <iostream>
#include <vector>
#include <string>

void horizontal_check(int row, int col, std::string& letter){
    int j=0;
    int c = col; 
    while (c < grid[0].size() && j < words[i].size() && (grid[row][c] == words[i][j])){
            j = j + 1; 
            c = c + 1; 
    }
}

void vertical_check(int row, int col, std::string& letter){
    j = 0;
    int r = row;
    while (r < grid.size() && j < words[i].size() && (grid[r][col] == words[i][j])){
            j = j + 1;
            r = r + 1;
    }
}

void find_words(
    const std::vector<std::string>& grid,
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
)
{
    solution = {};
    not_found = {};

    std::vector<bool> word_found;
    for (int i=0; i < words.size(); i++){
        word_found.push_back(false);
    }

    int length = grid[0].size();
    int height = grid.size();
    for (int h = 0; h < height; h++){ 
        std::string line = ""; 
        int l = 0;
        while (l < length){ 
            line = line + "#"; 
            l = l + 1; 
        }
        solution.push_back(line); 
    }

    for (int row=0; row < grid.size(); row++){
        for (int col = 0; col < grid[0].size(); col++){
            for (int i=0; i< words.size(); i++){
                if (grid[row][col] == words[i][0]){
                    horizontal_check(row, col);
                    if (j == words[i].size()){ 
                        word_found[i] = true; 
                        for (int k=0; k < words[i].size(); k++){
                            solution[row][col + k] = words [i][k]; 
                        }
                    }
                    vertical_check(row, col);
                    if (j == words[i].size()){
                        word_found[i] = true;   
                        for (int k=0; k < words[i].size(); k++){
                        solution[row + k][col] = words [i][k];
                        }
                    }  
                }
            }
        }
    }

    for (int i = 0; i < words.size(); i++){
        if (!word_found[i]){
            not_found.push_back(words[i]);
        }
    }
}

/*
int main(){

    std::vector<std::string> grid = {
        "zapplexyzwxbotyz"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found);

    std::vector<std::string> expected_solution = {
        "#apple#####bot##"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for( int i=0; i< solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for (int i=0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }
}
*/

int main(){

    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found);

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for( int i=0; i< solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for (int i=0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }
}