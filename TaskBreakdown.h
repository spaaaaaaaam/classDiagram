//
// Created by sr0005 on 3/19/2026.
//

#ifndef CLASSDIAGRAM_TASKBREAKDOWN_H
#define CLASSDIAGRAM_TASKBREAKDOWN_H
#include "SpeicalAgent.h"
#include "communication/reader.h"
#include "communication/reader.h"
#include "tools/random.h"
#include "tools/expertSystem.h"
#include "tools/trainer.h"


class TaskBreakdown :SpeicalAgent {
    public:

    //tools

    struct scenario {
        std::vector<int> inputs;
        std::vector<int> targetOutputs;
    };

    //tools
    trainer training;
    Rand random;

    // funcs used to create the expert systems
    expertSystem Train(scenario, int);
    std::vector<std::vector<int>> ImplyTasks(std::vector<int>inputs, int numOfScens);
    std::vector<scenario> createScenarios(std::vector<std::vector<int>> inputs);

    // funcs used to run the expert systems
    std::vector<int> runExpert(int system,std::vector<int> inputs);

    // functions collected under one roof for convience
    std::vector<expertSystem> BreakDownMacro(std::vector<int> inputs, std::vector<int> outputs, int numOfScens);

};


#endif //CLASSDIAGRAM_TASKBREAKDOWN_H