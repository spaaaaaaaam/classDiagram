//
// Created by sr0005 on 3/19/2026.
//

#ifndef CLASSDIAGRAM_SPEICALAGENT_H
#define CLASSDIAGRAM_SPEICALAGENT_H

#include "tools/ANN.h"


class SpeicalAgent {
public:
    int input;
    bool AnnOrProc; //is it and ANN or a procces?
    ANN CreateAnn(int inputs);
    ANN MutAnn(int Mutes, ANN Network);





};


#endif //CLASSDIAGRAM_SPEICALAGENT_H