//
// Created by sr0005 on 3/19/2026.
//

#include "TaskBreakdown.h"
#include "communication/reader.h"
#include "communication/reader.h"
#include "tools/random.h"
#include <vector>


std::vector<TaskBreakdown::scenario> TaskBreakdown::ImplyTasks(std::vector<int> inputs, int numOfScens) {
    for (int i = 0; i < numOfScens; i++ ) {
        std::vector<int> group;
        for (float j = 0; j < static_cast<int>(inputs.size() / numOfScens) +1; j++ ) {
            group.push_back(inputs[random.genNum(inputs.size() -1)]);
        }
    }
}


std::vector<ANN> TaskBreakdown::BreakDownMacro(std::vector<int> inputs, std::vector<int> outputs , int numOfScens) {
    std::vector<TaskBreakdown::scenario> scenarios = ImplyTasks(inputs, numOfScens);


}


