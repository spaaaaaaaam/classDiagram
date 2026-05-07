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
#include<chrono>
#include<thread>

int main() { // main

    // params:
    int varToMax;
    std::vector<int> inputs {};
    for (int i = 0; i < 50; i++) {
        inputs.push_back(0);
    }

    std::vector<int> outputs = {1,2,3,4};

    // communication setup
    reader talker;



    //setup AI
    MasterAI Agent;
    Agent.train(inputs,outputs);
    Agent

    bool run = true;
    while (run) {
        outputs = Agent.run();

        inputs = talker.ReadInfo(outputs,outputs.size());
        if (inputs.size() != 0)int score = inputs[0];

        inputs.erase(inputs.begin());

        std::this_thread::sleep_for(std::chrono::seconds(1));
    }



    return 0;

}
