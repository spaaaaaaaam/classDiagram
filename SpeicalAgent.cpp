//
// Created by sr0005 on 3/19/2026.
//

#include "SpeicalAgent.h"
#include "tools/ANN.h"
#include<vector>
#include "tools/random.h"

Rand random;

std::vector<ANN> Networks;
int input;
bool AnnOrProc; //is it and ANN or a procces?


ANN SpeicalAgent::CreateAnn( int inputs) {
    ANN net;
    net.Network.push_back({});

    for (int i = 0; i < inputs; i++) {
        std::vector<int> what = {0};
         net.append(what,0);

    }

    for (int i = 0; i < random.genNum(6); i++){
        std::vector<int> row;
        for (int j = 0; j <random.genNum(128); j++) {
            row.push_back(random.genNum(net.GetRowSize(i)));
        }
        net.append(row,-1);
    }
    Networks.push_back(net);
    return net;

}

ANN SpeicalAgent::MutAnn(int muts ,ANN mutNet) {
    ANN net = mutNet;
    int row = random.genNum(net.GetSize() -1) +1;
    net.set(row, net.GetRowSize(row), random.genNum(net.GetRowSize(row -1)));
    return(net);
}

std::vector<int> SpeicalAgent::RunNet(std::vector<int> inputs, int numOfOuts, int netIndex) {
    std::vector<int> outputs;
    std::vector<int> moves;
    ANN net = Networks[netIndex];

    outputs = net.RunANN(inputs);

    for (int i = 0; i < numOfOuts; i++) {
        moves.push_back(0);
    }
    for (int i = 0; i < numOfOuts; i++) {
        moves[i%4] =  outputs[i];
    }

    return(moves);
}