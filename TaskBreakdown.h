//
// Created by sr0005 on 3/19/2026.
//

#ifndef CLASSDIAGRAM_TASKBREAKDOWN_H
#define CLASSDIAGRAM_TASKBREAKDOWN_H
#include "SpeicalAgent.h"
#include "communication/reader.h"
#include "communication/reader.h"
#include "tools/random.h"


class TaskBreakdown :SpeicalAgent {
    public:

    struct expertSystem {
        std::vector<ANN> network;
        std::vector<int> inputs; // list of index of input var
        std::vector<int> outputs; // list of index of output vars
    };
    struct scenario {
        std::vector<int> inputs;
        std::vector<int> targetOutputs;
    };

    expertSystem Train();

    Rand random;

    std::vector<scenario> ImplyTasks(std::vector<int>inputs, int numOfScens);

    scenario createScenario(std::vector<std::vector<int>> inputs);

    std::vector<ANN> BreakDownMacro(std::vector<int> inputs, std::vector<int> outputs, int numOfScens);

};


#endif //CLASSDIAGRAM_TASKBREAKDOWN_H