//
// Created by sr0005 on 3/19/2026.
//

#include "TaskBreakdown.h"
#include "communication/reader.h"
#include "communication/reader.h"
#include "SpeicalAgent.h"
#include "tools/random.h"
#include "tools/expertSystem.h"
#include <vector>


std::vector<std::vector<int>> TaskBreakdown::ImplyTasks(std::vector<int> inputs, int numOfScens) {

    std::vector<std::vector<int>> inputGroup;
    for (int i = 0; i < numOfScens; i++ ) {
        std::vector<int> group;
        for (float j = 0; j < static_cast<int>(inputs.size() / numOfScens) +1; j++ ) {
            group.push_back(inputs[random.genNum(inputs.size() -1)]);
        }
        inputGroup.push_back(group);

    }

    return inputGroup;
}
std::vector<TaskBreakdown::scenario> TaskBreakdown::createScenarios(std::vector<std::vector<int>> inputs) {

    // were return is stored
    std::vector<TaskBreakdown::scenario> scenarios;

    for (int i = 0; i < inputs.size(); i++ ) {
        TaskBreakdown::scenario thisScen;
        for (int j = 0; j < inputs[i].size(); j++) {
            // temporary system that just randomly throws together situations with goal of max apples and min bears
            thisScen.inputs.push_back((i + j) % 2);
            for(int s = 0; s < 25; s++) {
                thisScen.targetOutputs.push_back(1);
            }
            for(int s = 0; s < 25; s++) {
                thisScen.targetOutputs.push_back(0);
            }
        }
    }

    return scenarios;
}

expertSystem TaskBreakdown::Train(TaskBreakdown::scenario thisScenario, int generations) {
    expertSystem thisExpert;
    SpeicalAgent Agent;
    Agent.CreateAnn(thisScenario.inputs.size());
    for (int i = 0; i < generations; i++) {
        Agent.MutAnn(1,Agent.Networks[0]);
        std::vector<int> outputs = Agent.RunANN(thisScenario.inputs, 4);
        training.runTurn(thisScenario, );
    }


    return thisExpert;
}


std::vector<expertSystem> TaskBreakdown::BreakDownMacro(std::vector<int> inputs, std::vector<int> outputs , int numOfScens) {
    // running training
    std::vector<TaskBreakdown::scenario> scenarios = createScenarios (ImplyTasks(inputs, numOfScens));
    std::vector<expertSystem> experts;
    for (int i = 0; i <scenarios.size(); i++ ) {
        experts.push_back( Train(scenarios[i], 10000));
    }
    return experts;
}


