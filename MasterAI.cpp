//
// Created by sr0005 on 3/19/2026.
//

#include "MasterAI.h"
#include "tools/expertSystem.h"

void MasterAI::train(std::vector<int> inputs, std::vector<int> outputs) {
    // the hard part

    // vars to modify the AI:
    int qauntExpertSystems = 15;
    int numOfOutputs = outputs.size();

    // Task breakdown
    std::vector<expertSystem> Systems = Breakdown.BreakDownMacro(inputs, outputs, qauntExpertSystems);

    // Task manager training
    Manager.buildManager(Systems);

}
std::vector<int> MasterAI::run() {
    //the easy part

    std::vector<int> outputs = {0,0,1,0};
    return(outputs);
}

