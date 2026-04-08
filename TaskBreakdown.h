//
// Created by sr0005 on 3/19/2026.
//

#ifndef CLASSDIAGRAM_TASKBREAKDOWN_H
#define CLASSDIAGRAM_TASKBREAKDOWN_H
#include "SpeicalAgent.h"
#include "ExpertSystem.h"
#include "ExpertProcces.h"


class TaskBreakdown :SpeicalAgent {


    ExpertProcces TaskImplier; // its job is to figure out parameters that could be changed for diffrent sceniros
    ExpertSystem SitGen; // its job is to create training sceniros
    void Train();
};


#endif //CLASSDIAGRAM_TASKBREAKDOWN_H