#include "Assignment_1.h"  
// Function declarations (e.g., arrayAnalyzer)

// Compile with:
// g++ -std=c++17 Assignment_1.cpp functions.cpp -o main
int main() {
    const int SIZE = 50;
    int data[SIZE];      // array storage
    int n = 0;           // number of values loaded
    std::string file;

    std::cout << "Enter file name: ";
    std::cin >> file;

    std::ifstream inFile(file);
    while (!inFile) {    // retry until file opens
        std::cerr << "Could not open file " << file << ". Try again: ";
        std::cin >> file;
        inFile.clear();
        inFile.open(file);
    }

    // Load integers from the file into the array
    while (inFile >> data[n] && n < SIZE) {
        n++;
    }
    inFile.close();

    std::cout << "Loaded " << n << " entries into array" << std::endl;

    mainMenu(data, n);  // process the array

    return 0;
}
