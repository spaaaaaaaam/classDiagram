//
// Created by sr0005 on 3/19/2026.
//

#include "MasterAI.h"

MasterAI::expertSystem MasterAI::rawSystemToES(std::vector<std::vector<std::vector<int>>> rawSystem) {
    expertSystem packedSystem;
    packedSystem.network.Network = rawSystem[0];
}

void MasterAI::train(std::vector<int> inputs, std::vector<int> outputs) {
    // the hard part


    // vars to modify the AI:
    int qauntExpertSystems = 3;

    // Task breakdown
    std::vector<ANN> Systems = Breakdown.BreakDownMacro(inputs, outputs, qauntExpertSystems);

    // Task manager training
    Manager.buildManager(Systems);

}
std::vector<int> MasterAI::run() {
    //the easy part
}

