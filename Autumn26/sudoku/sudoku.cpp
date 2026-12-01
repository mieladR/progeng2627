#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <vector>

int twod_to_oned(int row, int col, int rowlen){

    return row*rowlen+col;
}

int mfind(int n, const std::vector<int>& v){
    for(int i = 0; i < v.size(); i++){
        if(v[i] == n){
            return i;
        }
    return -1;
    }
}

bool check_sequence(const std::vector<int>& v){
    int acc = 0;
    for(int j=0; j<v.size(); j++){
        if(mfind(j, v) == -1){
            return false;
        }
        else{
            acc++;
        }
    }
    if(acc == v.size()){
        return true;
    }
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
        for (int j=0; j < subsq_size; i++){
            out.push_back(in[twod_to_oned(start_row + i, start_col + j, size)]);
        }
    }
}

bool valid_sudoku(const std::vector<int>& g){
    int side = std::sqrt(g.size());
    std::vector<int> seq;
}