/*
Word Finder (Coursework 2 for December 2026 Assessment)
- Input a grid of letters and a list of words
- Look for words in the grid HORIZONTALLY (Left to right) & VERTICALLY (Top to bottom)
- Output a solution & a list of words that haven't been found
- The solution is a grid identical in dimension to the input, with everything except
  the located words being replaced with #
*/
#include <iostream>
#include <string>
#include <vector>

bool find_row(
    const std::vector<std::string>& grid,
    const std::string& word,
    std::vector<std::string>& solution
){
    for(int i=0; i<grid.size(); i++){
        size_t n = grid[i].find(word);
        if (n != std::string::npos){
            for(int j=0; j<word.size(); j++){
                solution[i][n+j]= word[j];
            }
            return true;
        }
    }
    return false;
}

void transpose_grid(
    const std::vector<std::string>& grid, 
    std::vector<std::string>& transposed
){
    transposed.clear();
    transposed.resize(grid[0].size()); //making transposed row length = grid column length
    for(int i=0; i<grid.size(); i++){ //going through each row of the grid here
        for(int j=0; j<grid[i].size(); j++){ // through each character of a row
            transposed[j].push_back(grid[i][j]); //creating a transposed vector
        }
    }
}


bool find_col(
    const std::vector<std::string>& transposed,
    const std::string& word,
    std::vector<std::string>& solution
){
    for(int i=0; i<transposed.size(); i++){
        size_t n = transposed[i].find(word);
        if (n != std::string::npos){
            for(int j=0; j<word.size(); j++){
                solution[n+j][i]= word[j];
            }
            return true;
        }
    }
    return false;
}






// make solution just a grid of # then replace later
// check every row of grid for words
// check every column of grid for words
// insert all found words into solution with correct position
// whatever isnt found from words, push to not_found
void find_words(
    const std::vector<std::string>& grid,
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){

    //outer loop goes through each row, inner loop goes through each char
    //for that specific row. this makes 'solution' a grid of # with equal dimensions to 'grid'
    //grid.size() is the number of rows
    //grid[i].size() is the length of each row
    solution = grid;
    not_found.clear();
    std::vector<std::string> transposed;
    for(int i=0; i<grid.size(); i++){
        for(int j=0; j<grid[i].size(); j++){
            solution[i][j] = '#';
        }
    }
    transpose_grid(grid, transposed);
    for (int i=0; i<words.size(); i++){
        std::string word = words[i];
        if(!find_row(grid, word, solution) && !find_col(transposed, word, solution)){
            // with &&, 2nd !find col only runs if !find_row is true
            not_found.push_back(word);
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
    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }

}