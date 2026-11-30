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
    for (int i=0; i < grid.size(); i++){
        for (int j=0; j < grid[0].size(); j++){
            int k=0;
            while (k < words.size());
                int l = 0;
                while (l<words[0].size()){
                    if (grid[i][j]!= words[k][l]){
                        for (;grid[i][j]!= words[k][l];){
                            k = k + 1;
                        }
                    }
                    else{
                        for (;grid[i][j]!= words[k][l];){
                            l = l + 1;
                        }
                    }    

                   if (grid[i][j] == words[k][l]){
                        if (grid[i][j] == words[k][l+1]){
                            int t = l + 1;
                            while (t < words[k].size()){
                                for (;grid[i][j] == words[k][t];){
                                    t = t + 1;
                                }
                            }
                            solution.push_back(words[k]);
                        }
                        else{
                            int n = i + 1;
                            int t = l + 1;
                            while (n<grid.size() && t < words[k].size()){
                                for (;grid[n][j] == words[k][t];){
                                    n = n + 1;
                                    t = t + 1;
                                }
                                solution.push_back(words[k]);
                            }
                        }
                    }
                }
            }
        }
    }

    for (int m=0; m < words.size(); m++){
        for (int y=0; y < solutions.size(); y++){
            if (words[m] != solution [y]){
                not_found.push_back (words[m]);
            }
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