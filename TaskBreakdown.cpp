//
// Created by sr0005 on 3/19/2026.
//

#include "TaskBreakdown.h"
#include "communication/reader.h"
#include "communication/reader.h"
#include "tools/random.h"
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
        for (int j = 0; j < inputs[i].size(); j++) {

        }
    }

    return scenarios;
}


std::vector<ANN> TaskBreakdown::BreakDownMacro(std::vector<int> inputs, std::vector<int> outputs , int numOfScens) {
    std::vector<TaskBreakdown::scenario> scenarios = createScenarios (ImplyTasks(inputs, numOfScens));
    std::vector<ANN> experts;
    return experts;
}


