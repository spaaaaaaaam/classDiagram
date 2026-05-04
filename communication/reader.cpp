//
// Created by sr0005 on 4/7/2026.
//

#include "reader.h"

#include <cmath>
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
/*
 *the goal of this class is to hold a number of
 * functions and vars that might be used by
 * diffrent AI systems
*/


// this func reads the task file
void reader::ReadInfo(std::vector<int> outputs) {
    // setup file reader
    std::ifstream file("task.txt");
    std::string line;

    while (getline(file,line)) {
        turn = line;


    }






}
