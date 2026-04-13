//
// Created by sr0005 on 3/19/2026.
//

#ifndef CLASSDIAGRAM_TASKBREAKDOWN_H
#define CLASSDIAGRAM_TASKBREAKDOWN_H
#include "SpeicalAgent.h"
#include "communication/reader.h"
#include "communication/reader.h"


class TaskBreakdown :SpeicalAgent {


    reader TaskImplier; // its job is to figure out parameters that could be changed for diffrent sceniros
    reader SitGen; // its job is to create training sceniros
    void Train();
};


#endif //CLASSDIAGRAM_TASKBREAKDOWN_H