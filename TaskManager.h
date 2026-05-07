//
// Created by sr0005 on 3/19/2026.
//

#ifndef CLASSDIAGRAM_TASKMANAGER_H
#define CLASSDIAGRAM_TASKMANAGER_H
#include "SpeicalAgent.h"
#include "tools/expertSystem.h"


class TaskManager : SpeicalAgent{
    public:
    void buildManager(std::vector<expertSystem>);
    int run(std::vector<int>); //returns the index of the correct expert system

};


#endif //CLASSDIAGRAM_TASKMANAGER_H