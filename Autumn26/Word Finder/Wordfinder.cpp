#include <iostream>
#include <vector>
#include <string>

void find_words(
    const std::vector<std::string>& grid,
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
)
{
    // The set up
    // Initially the sets solution and not_found are both empty
    solution = {};
    not_found = {};

    // makes a list of words in the list named word_found and sets everything to false first
    std::vector<bool> word_found;
    for (int i=0; i < words.size(); i++){
        word_found.push_back(false);
    }

    // next part creates solution beginning with # of however many rows and columns the grid has
    int length = grid[0].size();
    int height = grid.size();
    for (int h = 0; h < height; h++){ // this is for every row loop starts once
        std::string line = ""; // creates a empty text string which is for ##### but initally starts off as empty
        int l = 0; // counter for the column
        while (l < length){ // loop until the line reachers the exact width of the grid
            line = line + "#"; // adds # in the line until up to the exact width
            l = l + 1; // increments the counter
        }
        solution.push_back(line); // places the line of # into solution and then repeats for different rows
        //since it is a vector of strings and therefore index 1 counts as a row of #
    }

    //The checker
    // i is the word number
    // j is the index for the letter of that word
    // row is the row of the grid
    // col is the column of the grid
    for (int row=0; row < grid.size(); row++){
        for (int col = 0; col < grid[0].size(); col++){
            for (int i=0; i< words.size(); i++){

                //checking the first word and grid word
                if (grid[row][col] == words[i][0]){
                    
                    //Horizontal check
                    int j=0;
                    int c = col; // Setting c = col so that it does not change the column from above
                    while (c < grid[0].size() && j < words[i].size() && (grid[row][c] == words[i][j])){
                            j = j + 1; // If the first letter matches then move on to the next letter 
                            c = c + 1; // And also simulaneously move across the grid to match
                    }
                    if (j == words[i].size()){ // If reaches the word size then found word is true
                        word_found[i] = true; // When the word is found then update that index of the word_found to true
                        for (int k=0; k < words[i].size(); k++){
                            solution[row][col + k] = words [i][k]; // Setting the # into the letter on the solution grid
                            // includes col + k because it needs to include the initial column
                            // and plus k depending on which index of the word you are trying to get
                        }
                    }

                    //vertical check
                    // Similiar method with the vertical checks but with the row changing
                    j = 0;
                    int r = row; // Setting r = row so that it does not change the row from above
                    while (r < grid.size() && j < words[i].size() && (grid[r][col] == words[i][j])){
                            j = j + 1;
                            r = r + 1;
                    }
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