#include <iostream>
#include <fstream>
#include <vector>

std::vector<int> nLeftCollum;
std::vector<int> nRightCollum;

std::vector<int> numbers = {
    42, 7, 91, 13, 56,
    2, 78, 34, 19, 65
};

void sort (std::vector<int>& vctr){
    int a;
    for (int i : vctr){
        a=0;
        for (int j = i; j<= vctr.size(); i++){
            a = (a < vctr[j] ? vctr[j] : a); 
        }
        vctr[i] = a;
    }
}

int main(){
    sort(numbers);
    std::cout << "Gesorteerde vector";
    for (int number : numbers)
        std::cout << number << " ";
    std::cout << '\n';
}
