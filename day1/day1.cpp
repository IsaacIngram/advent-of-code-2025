//
// Created by Isaac Ingram on 12/1/25.
//
#include <fstream>
#include <string>
#include <iostream>

int main() {

    // Open input file
    std::ifstream inputFile("input.txt");
    if (!inputFile.is_open()) {
        std::cerr << "Error opening file!" << std::endl;
        return 1;
    }

    int num_zero = 0;
    int pointer_pos = 50;

    // Read input file
    std::string line;
    while (std::getline(inputFile, line)) {

        // Extract direction
        std::string direction = line.substr(0, 1);
        // Extract clicks
        std::string clicks_str = line.substr(1);
        // Convert clicks to int
        int clicks = std::stoi(clicks_str);
        // Change clicks based on direction
        if (direction == "L") {
            pointer_pos = (pointer_pos - clicks) % 100;
        } else if (direction == "R") {
            pointer_pos = (pointer_pos + clicks) % 100;
        }
        // Check if position is 0
        if (pointer_pos == 0) {
            num_zero++;
        }
    }
    std::cout << "Num zero: " << num_zero;

}
