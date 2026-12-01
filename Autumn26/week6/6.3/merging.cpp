#include <iostream>
#include <vector>

void merge_vectors_int(const std::vector<int>& v1, const std::vector<int>& v2, std::vector<int>& merged){
    int len;
    len = v1.size() + v2.size();
    int v1_loc = 0;
    int v2_loc = 0;
    for(int i=0; i < len; i++){
        if (v1_loc == v1.size()){
            for(int j=v2_loc; j < v2.size(); j++){
                merged.push_back(v2[j]);
            }
            break;
        }
        else if (v2_loc == v2.size()){
            for(int j=v1_loc; j < v1.size(); j++){
                merged.push_back(v1[j]);
            }
            break;
        }
        else if(v1[v1_loc] > v2[v2_loc]){
            merged.push_back(v2[v2_loc]);
            v2_loc++;
        }
        else if(v2[v2_loc] > v1[v1_loc]){
            merged.push_back(v1[v1_loc]);
            v1_loc++;
        }
        else{
            merged.push_back(v1[v1_loc]);
            merged.push_back(v2[v2_loc]);
            v1_loc++;
            v2_loc++;
        }
    }

}

int main(){

    std::vector<int> v1;
    std::vector<int> v2;
    std::vector<int> out;

    std::vector<int> expected_output;

    v1 = {1, 3, 5, 6};
    v2 = {4, 6, 10};
    expected_output = {1, 3, 4, 5, 6, 6, 10};

    merge_vectors_int(v1, v2, out);

    if(out == expected_output){
        std::cout << "passed" << std::endl;
    }
    else{
        std::cout << "not passed" << std::endl;
        for(int i = 0; i<out.size(); i++){
            std::cout << out[i] << std::endl;
    }   }
}
