//
// Created by sr0005 on 3/19/2026.
//

#ifndef CLASSDIAGRAM_MASTERAI_H
#define CLASSDIAGRAM_MASTERAI_H
#include "TaskBreakdown.h"
#include "TaskManager.h"
#include "tools/ANN.h"


class MasterAI {
public:

    struct expertSystem {
        ANN network;
        std::vector<int> inputs; // list of index of input var
        std::vector<int> outputs; // list of index of output vars
    };

    // agent managers
    TaskBreakdown Breakdown; // takes inputs and builds expert systems for situations
    TaskManager Manager; // takes live inputs and selects an expert

    // vars
    std::string goalName;
    int numOfOutputs;

    //specific task funcs
    expertSystem rawSystemToES(std::vector<std::vector<std::vector<int>>> rawSystem);

    // operator funcs
    void train(std::vector<int> inputs, std::vector<int> outputs);
    void operateBreakdown();
    void operateManager();
    void operateTurn();
    void TrainBreakdown();
    void TrainManger();
    std::vector<int> run();

    // job funcs
    void getBreakdownInfo();


    MasterAI() {

    }

};


#endif //CLASSDIAGRAM_MASTERAI_H