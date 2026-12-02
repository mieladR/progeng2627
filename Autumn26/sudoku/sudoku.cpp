#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <vector>

//whilst the input vector is already technically 1d, twod_to_oned() allows us to read
//the 1d vector w.r.t. the fact that it's actually an n*n grid

int twod_to_oned(int row, int col, int rowlen){

    return row*rowlen+col;
}

int mfind(int n, const std::vector<int>& v){
    for(int i = 0; i < v.size(); i++){
        if(v[i] == n){
            return i;
        }
    }
    return -1;
}


// from j=1 to j=v.size(), we input j for each iteration into mfind()
// which searches v for instances of j (named n within mfind)
bool check_sequence(const std::vector<int>& v){
    for(int j=1; j<=v.size(); j++){
        if(mfind(j, v) == -1){
            return false;
        }
    }
    return true;
}

void get_row(int r, const std::vector<int>& in, std::vector<int>& out){
    for(int k = 0; k < sqrt(in.size()); k++){
        out.push_back(in[twod_to_oned(r, k, sqrt(in.size()))]);
    }
    
}

void get_col(int c, const std::vector<int>& in, std::vector<int>& out){
    for(int k = 0; k < sqrt(in.size()) ; k++){
        out.push_back(in[twod_to_oned(k, c, sqrt(in.size()))]);
    }
}

void get_subsq(int subs, const std::vector<int>& in, std::vector<int>& out){
    int subsq_size = sqrt(sqrt(in.size()));
    int size = sqrt(in.size());
    int start_row = subsq_size*(subs / subsq_size);
    int start_col = subsq_size*(subs % subsq_size);
    for (int i = 0; i < subsq_size; i++){
        for (int j=0; j < subsq_size; j++){
            out.push_back(in[twod_to_oned(start_row + i, start_col + j, size)]);
        }
    }
}

bool valid_sudoku(const std::vector<int>& g){
    int side = std::sqrt(g.size());
    std::vector<int> seq;

    // for each row
    for(int i=0; i<side; i++){
        seq.clear();
        get_row(i, g, seq);
        
        if(!check_sequence(seq)){
            return false;
        }
    }
    for(int i=0; i<side; i++){
        seq.clear();
        get_col(i, g, seq);

        if(!check_sequence(seq)){
            return false;
        }
    }
    for(int i=0; i<side; i++){
        seq.clear();
        get_subsq(i, g, seq);

        if(!check_sequence(seq)){
            return false;
        }
    }
    return true;
}

int main(int argc, char* argv[]){

    if(argc != 2){
        std::cout << "one argument needed" << std::endl;
        return EXIT_FAILURE;
    }
    std::vector<int> s;

    // reading sudoku from text file

    std::ifstream infile;
    infile.open(argv[1]);

    if(!infile.is_open()){
        std::cout << "error, can't open input file" << std::endl;
        return EXIT_FAILURE;
    }

    int tmp;

    while(infile >> tmp){
        s.push_back(tmp);
    }

    int side = std::sqrt(s.size());

    // printing sudoku content as a square 
    // sudoku stored as 1d vector, but can be indexed using 2 indices
    // we ocnvert indeces of a 2d representation to a corresponding 1d index using twod to oned

    for(int i = 0; i < side; i++){
        for(int j = 0; j < side; j++){
            std::cout << s[twod_to_oned(i, j, side)] << " ";
        }
        std::cout << std::endl;
    }
    bool valid = valid_sudoku(s);

    if(valid){
        std::cout << "valid" << std::endl;
    }
    else{
        std::cout << "not valid" << std::endl; 
    }

}

