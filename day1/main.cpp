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
    int temp;
    int lowestValue;
    int swichPosition;
    for (std::size_t i=0; i < vctr.size(); i++){
        temp = vctr[i];
        lowestValue = vctr[i];
        swichPosition = i;
        for (std::size_t j = i; j < vctr.size(); j++){
            if (vctr[j] < lowestValue){
                lowestValue = vctr[j];
                swichPosition = j;

            }
        }
        vctr[i] = lowestValue;
        vctr[swichPosition] = temp;
    }
}

int main(){
    sort(numbers);
    std::cout << "Gesorteerde vector: ";
    for (int number : numbers)
        std::cout << number << " ";
    std::cout << '\n';
}
