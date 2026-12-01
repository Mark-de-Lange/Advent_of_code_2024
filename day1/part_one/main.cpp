#include <iostream>
#include <fstream>
#include <vector>

#include "../../aoc_utils.hpp"

std::vector<int> leftCollum;
std::vector<int> rightCollum;

int calculate_distance (std::vector<int>& left, std::vector<int>& right){
    int distance=0;
    int temp;
    for (std::size_t i =0; i < left.size(); i++){
        temp = left[i]-right[i];
        distance = distance + (temp<0?-temp:temp);
    }
    return distance;
}

int main( int argc, char* argv[]){
    if (check_user_input(argc)){
        std::cout << "geen bestand meegegeven\n"; 
        return 1;
    }
    std::ifstream inputFile(argv[1]);
    if (!inputFile.is_open()){
        std::cout << "Kan het bestand niet openen!\n";
        return 1;
    }
    split_file_to_vectors(inputFile, leftCollum, rightCollum);
    sort(leftCollum);
    sort(rightCollum);
    std::cout << calculate_distance(leftCollum, rightCollum) << '\n';
    return 0;
}
