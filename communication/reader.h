//
// Created by sr0005 on 4/7/2026.
//

#ifndef CLASSDIAGRAM_EXPERTPROCCES_H
#define CLASSDIAGRAM_EXPERTPROCCES_H

#include <iostream>
#include <fstream>
#include <string>
#include <vector>


class reader {
public:
    std::vector<std::vector<int>> vars;
    std::vector<std::string> outputs;
    std::string goal;
    void ReadInfo();
};


#endif //CLASSDIAGRAM_EXPERTPROCCES_H