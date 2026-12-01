#include <iostream>
#include <vector>

#include "../../aoc_utils.hpp"

std::vector<int> leftCollum;
std::vector<int> rightCollum;

int calculate_similarity(std::vector<int>& left, std::vector<int>& right){
    int counter;
    int similarity = 0;
    for(std::size_t i=0; i < left.size(); i++){
        counter = 0;
        for(std::size_t j = 0; j < left.size(); j++){
            if (right[j] == left[i]){
                counter++;
            }
        }
        similarity += left[i]*counter;
    }
    return similarity;
}

int main (int argc, char* argv[]){
    if (check_user_input(argc)){
        std::cout << "geen bestand meegegeven";
        return 1;
    }
    std::ifstream inputFile(argv[1]);
    if (!inputFile.is_open()){
        std::cout << "kan het bestand niet openen";
        return 1;
    }
    split_file_to_vectors(inputFile, leftCollum, rightCollum);
    std::cout << calculate_similarity(leftCollum, rightCollum) << '\n';
}