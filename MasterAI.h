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
    // agent managers
    TaskBreakdown Breakdown;
    TaskManager Manager;

    // vars
    std::string goalName;

    //funcs

    // operator funcs
    void train();
    void operateBreakdown();
    void operateManager();
    void operateTurn();
    void TrainBreakdown();
    void TrainManger();
    void run();

    // job funcs
    void getBreakdownInfo();


    MasterAI() {

    }

};


#endif //CLASSDIAGRAM_MASTERAI_H