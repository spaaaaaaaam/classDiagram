//
// Created by sr0005 on 3/19/2026.
//

#ifndef CLASSDIAGRAM_MASTERAI_H
#define CLASSDIAGRAM_MASTERAI_H
#include "TaskBreakdown.h"
#include "TaskManager.h"
#include "tools/ANN.h"
#include "tools/expertSystem.h"


class MasterAI {
public:

    // agent managers
    TaskBreakdown Breakdown; // takes inputs and builds expert systems for situations
    TaskManager Manager; // takes live inputs and selects an expert

    // vars
    std::string goalName;
    int numOfOutputs;

    // operator funcs
    void train(std::vector<int> inputs, std::vector<int> outputs);
    std::vector<int> run();

    // job funcs
    void getBreakdownInfo();
    void printNet();


    MasterAI() {

    }

};


#endif //CLASSDIAGRAM_MASTERAI_H