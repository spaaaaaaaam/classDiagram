//
// Created by sr0005 on 3/19/2026.
//

#ifndef CLASSDIAGRAM_SPEICALAGENT_H
#define CLASSDIAGRAM_SPEICALAGENT_H

#include "tools/ANN.h"


class SpeicalAgent {
public:
    int input;
    std::vector<ANN> Networks;
    bool AnnOrProc; //is it and ANN or a procces?
    ANN CreateAnn(int inputs);
    ANN MutAnn(int Mutes, ANN Network);
    std::vector<int> RunNet(std::vector<int>,int, int);




};


#endif //CLASSDIAGRAM_SPEICALAGENT_H