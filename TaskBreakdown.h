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

    //tools
    struct expertSystem {
        std::vector<ANN> network;
        std::vector<int> inputs; // list of index of input var
        std::vector<int> outputs; // list of index of output vars
    };
    struct scenario {
        std::vector<int> inputs;
        std::vector<int> targetOutputs;
    };
    Rand random;

    // funcs used to create the expert systems
    expertSystem Train();
    std::vector<std::vector<int>> ImplyTasks(std::vector<int>inputs, int numOfScens);
    std::vector<scenario> createScenarios(std::vector<std::vector<int>> inputs);

    // funcs used to run the expert systems
    std::vector<int> runExpert(int system,std::vector<int> inputs);

    // functions collected under one roof for convience
    std::vector<ANN> BreakDownMacro(std::vector<int> inputs, std::vector<int> outputs, int numOfScens);

};


#endif //CLASSDIAGRAM_TASKBREAKDOWN_H