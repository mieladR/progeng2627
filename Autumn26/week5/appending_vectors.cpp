#include <iostream>
#include <vector>

void append_vectors(const std::vector<int>& vin1, const std::vector<int>& vin2, std::vector<int>& vout){
    vout.insert(vout.begin(), vin1.begin(), vin1.end());
    vout.insert(vout.end(), vin2.begin(), vin2.end());
}

int main(){
    std::vector<int> a = {1,7,3,4};
    std::vector<int> b = {2, -2, 19};
    std::vector<int> c;
    append_vectors(a,b,c);
    for(int i=0; i < c.size(); i++){
        std::cout << c[i];
        std::cout << " ";
    }
}