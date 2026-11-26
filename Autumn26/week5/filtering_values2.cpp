#include <iostream>
#include <vector>

void filter_v(const std::vector<double>& vin, double t, std::vector<double>& vout){
    std::cout << "(These vector elements < your chosen value)" << std::endl;
    for(int i = 0; i < vin.size(); i++){
        if(vin[i] < t){
            vout.push_back(vin[i]);
        }
    }
}
int main(){
    std::vector<double> v;
    std::vector<double> u;
    int x, t, n = 0;
    std::cout << "How many numbers do you want to store in your vector? : ";
    std::cin >> n;
    for(int i=0;i<n;i++){
        std::cout << "Enter the the next value for your vector : ";
        std::cin >> x;
        v.push_back(x);
    }
    std::cout << "Enter the value to compare to vector elements, values below will be printed : ";
    std::cin >> t;
    filter_v(v, t, u);
    for(int i=0; i < u.size(); i++){
        std::cout << u[i];
        std::cout << " ";
    }

}