//
// Created by sr0005 on 4/7/2026.
//

#include "ExpertProcces.h"
#include <iostream>
#include <fstream>
#include <string>
#include <vector>

ExpertProcces ReadInfo() {
    std::ifstream file("task.txt");
    std::string line;
    getline(file,line);
    std::vector<std::vector<int>> vars;
    char expec = 'n';



    while (line != "sf"){
        getline(file,line);
        if (expec == '1') {
            vars[size(vars) -1].push_back(std::stoi(line));
            expec == '2';
        }
        if (expec =='2') {
            vars[size(vars) -1].push_back(std::stoi(line));
            expec == 'n';
        }
        if (line.compare("var")) {
            expec = '1';
        }
        if (expec == 'm') {

        }
        if (line.compare("goal")) {
            expec = 'm';
        }



    }

}
