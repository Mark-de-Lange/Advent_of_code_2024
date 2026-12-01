#include <fstream>
#include <vector>

bool check_user_input (int argc);
void split_file_to_vectors (std::ifstream& inputFile, std::vector<int>& leftCollum, std::vector<int>& rightCollum);
void sort (std::vector<int>& vctr);