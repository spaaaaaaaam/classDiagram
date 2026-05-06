//
// Created by sr0005 on 3/19/2026.
//

#ifndef CLASSDIAGRAM_TASKBREAKDOWN_H
#define CLASSDIAGRAM_TASKBREAKDOWN_H
#include "SpeicalAgent.h"
#include "communication/reader.h"
#include "communication/reader.h"


class TaskBreakdown :SpeicalAgent {
    void Train();
    std::vector<int> ImplyTasks(std::vector<int>inputs, int numOfScens);

    struct scenario {
        std::vector<int> inputs;
        std::vector<int> targetOutputs;
    };

    scenario createScenario(std::vector<std::vector<int>> inputs);



};


#endif //CLASSDIAGRAM_TASKBREAKDOWN_H