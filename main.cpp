#include<iostream>
#include<vector>
#include<string>
#include"ANN.h"
#include"SpeicalAgent.h"
#include"ExpertSystem.h"
#include"MasterAI.h"
#include"random.h"
#include"TaskBreakdown.h"
#include"TaskManager.h"

int main() { // main

    //setup AI
    MasterAI Agent;
    Agent.train();
    Agent.run();

    return 0;

}
