#include <iostream>
#include <fstream>
#include <vector>

std::vector<int> leftCollum;
std::vector<int> rightCollum;

std::vector<int> numbers = {
    42, 7, 91, 13, 56,
    2, 78, 34, 19, 65
};

bool check_user_input (int argc){
    return (argc < 2? true:false);
}

void split_file_to_vectors (std::ifstream& inputFile){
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
    split_file_to_vectors(inputFile);
    sort(leftCollum);
    sort(rightCollum);
    std::cout << calculate_distance(leftCollum, rightCollum) << '\n';
    return 0;
}
