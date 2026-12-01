#include <iostream>
#include <fstream>
#include <string>

int main(int argc, char* argv[]){
    if(argc == 2){
        for(int i = 0; i< argc; i++){
            std::cout << argv[i] << std::endl;
        }
    }
    std::ifstream in(argv[1]);
    if (!in){
        std::cout << "cannot open text.txt\n";
        return 1;
    }
    else{
        std::cout << "i have nothing" << std::endl;
    }
}