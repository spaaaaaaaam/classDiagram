//
// Created by sr0005 on 4/7/2026.
//

#include "reader.h"

#include <cmath>
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <filesystem>
/*
 *the goal of this class is to hold a number of
 * functions and vars that might be used by
 * diffrent AI systems
*/


// this func reads the task file
std::vector<int> reader::ReadInfo(std::vector<int>inputs, int numOfOutputs) {
    // setup file reader
    std::ifstream file("../communication/PyTalk.txt");
    std::string line;
    std::vector<int> outputed = {};
    while (std::getline(file,line)) {
        std::cout<<line;
    }
    file.close();

    std::ofstream fileWrite;
    std::string write;
    fileWrite.open("../communication/talk.txt");
    for (int i = 0; i < inputs.size(); i++) {
        write = write +  std::to_string(inputs[i]) + "\n";
    }
    fileWrite << write;

    return(outputed);
}
