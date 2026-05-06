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


ANN CreateAnn( int inputs) {
    ANN net;

    for (int i = 0; i < 64; i++) {
        int what = 0;
         net.append({what},0);

    }
    for (int i = 0; i < random.genNum(12); i++) {
        std::vector<int> row;
        for (int j = 0; j <random.genNum(128); j++) {
            row.push_back(random.genNum(net.GetRowSize(i)));
        }
        net.append({row},-1);
    }
    return net;

}

ANN MutAnn() {
    ANN net;
    return(net);
}
std::vector<int> RunNet(std::vector<int> inputs) {
    std::vector<int> outputs;
    return(outputs);
}