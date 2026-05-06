#include<iostream>
#include<vector>
#include<string>
#include "tools/ANN.h"
#include"SpeicalAgent.h"
#include "communication/reader.h"
#include "communication/reader.h"
//#include "communication/talk.txt"
#include"MasterAI.h"
#include "tools/random.h"
#include"TaskBreakdown.h"
#include"TaskManager.h"

int main() { // main

    // communication setup
    reader talker;

    // params:
    int varToMax;
    std::vector<int> inputs {1,2,3,4,5,6,7,8,9};
    std::vector<int> outputs = {1,2,3,4};

    //setup AI
    MasterAI Agent;
    Agent.train(inputs,outputs);

    bool run = true;
    while (run) {
        outputs = Agent.run();
        inputs = talker.ReadInfo(outputs);
    }



    return 0;

}
