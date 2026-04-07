cmake_minimum_required(VERSION 4.1)
project(classDiagram)

set(CMAKE_CXX_STANDARD 20)

add_executable(classDiagram main.cpp
        SpeicalAgent.cpp
        SpeicalAgent.h
        MasterAI.cpp
        MasterAI.h
        TaskBreakdown.cpp
        TaskBreakdown.h
        TaskManager.cpp
        TaskManager.h
        ExpertSystem.cpp
        ExpertSystem.h
        ANN.cpp
        ANN.h
        random.cpp
        random.h
        ExpertProcces.cpp
        ExpertProcces.h)
