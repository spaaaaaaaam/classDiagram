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
void reader::ReadInfo() {

    // setup file reader
    std::ifstream file("task.txt");
    std::string line;
    getline(file,line);
    char expec = 'n';

    //vars that store read info


    while (line != "sf"){
        getline(file,line);

        // input reading
        if (expec == '1') {
            vars[size(vars) -1].push_back(std::stoi(line));
            expec == '2';
        }
        else if (expec =='2') {
            vars[size(vars) -1].push_back(std::stoi(line));
            expec == 'n';
        }
        else if (line.compare("var") == 0) {
            expec = '1';
        }
        else if (expec == 'm') {
            goal = line;
            expec = 'n';
        }
        else if (line.compare("goal") == 0) {
            expec = 'm';
        }
        else if (line.compare("outputS") == 0) {
            expec = 'o';
        }
        else if (line.compare("outputE") == 0) {
            expec = 'n';
        }
        else if (expec == 'o') {

        }



    }// print what it read
    std::cout<<"goal" << goal << std::endl;
    for (int i = 0; i < vars.size(); i++ ){
        for (int j = 0; j < 3; j++ ){
            std::cout<<vars[i][j]<<std::endl;
        }
    }


}
