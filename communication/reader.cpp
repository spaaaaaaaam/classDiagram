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
    bool run = true;
    std::vector<int> returner;
    while (run) {
        // setup file reader
        try{
            std::ifstream file("../communication/PyTalk.txt");
            std::string line;
            std::vector<std::string> outputed = {};
            while (std::getline(file,line)) {
                outputed.push_back(line);
            }
            file.close();

            std::ofstream fileWrite;
            std::string write;

            for (int i = 0; i < inputs.size(); i++) {
                write = write +  std::to_string(inputs[i]) + "\n";
            }
            fileWrite.open("../communication/talk.txt");
            fileWrite << write + "0" ;

            std::vector<int> returner;
            for (int i = 0; i < outputed.size(); i++) {
                returner.push_back(std::stoi(outputed[i]));
            }
            run = false;
        }
        catch (std::exception& e) {}
    }
    return(returner);
}
