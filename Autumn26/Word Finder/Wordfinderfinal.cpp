#include <iostream>
#include <vector>
#include <string>

bool horizontal_check(const std::vector<std::string>& grid, const std::string& word,int row, int col){
    int j=0;
    int c = col; 
    while (c < grid[0].size() && j < word.size() && (grid[row][c] == word[j])){
        j = j + 1; 
        c = c + 1; 
    }
    return j == word.size();
}

bool vertical_check(const std::vector<std::string>& grid, const std::string& word, int row, int col){
    int j = 0;
    int r = row;
    while (r < grid.size() && j < word.size() && (grid[r][col] == word[j])){
        j = j + 1;
        r = r + 1;
    }
    return j == word.size();
}

void horizontal_letter(std::vector<std::string>& solution, const std::string& word, int row, int col){
    for (int k=0; k < word.size(); k++){
        solution[row][col + k] = word[k]; 
    }
}

void vertical_letter(std::vector<std::string>& solution, const std::string& word, int row, int col){
    for (int k=0; k < word.size(); k++){
        solution[row+k][col] = word[k]; 
    }
}

void total_checker( // for a specific row and column combination
    const std::vector<std::string>& grid,
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<bool>& word_found,
    int row,
    int col
)
{
    for (int i=0; i< words.size(); i++){
        if (!words[i].empty() && grid[row][col] == words[i][0]){
            if (horizontal_check(grid, words[i], row, col)){ 
                word_found[i] = true; 
                horizontal_letter(solution, words[i], row, col);
            }
            if (vertical_check(grid, words[i], row, col)){
                word_found[i] = true;   
                vertical_letter(solution, words[i], row, col);
            }  
        }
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

    if (!grid.empty()) {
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
                total_checker(grid, words, solution, word_found, row, col);
            }
        }
    }

    for (int i = 0; i < words.size(); i++){
        if (!word_found[i]){
            not_found.push_back(words[i]);
        }
    }
}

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

    std::vector<std::string> grid2 = {
        "zapplexyzwxbotyz"
    };

    std::vector<std::string> words2 = {"bot", "apple"};
    std::vector<std::string> solution2;
    std::vector<std::string> not_found2;

    find_words(grid2, words2, solution2, not_found2);

    std::vector<std::string> expected_solution2 = {
        "#apple#####bot##"
    };

    std::vector<std::string> expected_not_found2 = {};

    if( (solution2 == expected_solution2) && (not_found2 == expected_not_found2) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for( int i=0; i< solution2.size(); i++){
        std::cout << solution2[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for (int i=0; i < not_found2.size(); i++){
        std::cout << not_found2[i] << std::endl;
    }
}