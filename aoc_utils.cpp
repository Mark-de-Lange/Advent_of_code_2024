#include <iostream>
#include <fstream>
#include <vector>

#include "aoc_utils.hpp"

bool check_user_input (int argc){
    return (argc < 2? true:false);
}

void split_file_to_vectors (std::ifstream& inputFile, std::vector<int>& leftCollum, std::vector<int>& rightCollum){
    int left;
    int right;
    while(inputFile >> left >> right){
        leftCollum.push_back(left);
        rightCollum.push_back(right);
    }
}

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
