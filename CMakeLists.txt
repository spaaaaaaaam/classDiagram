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
        tools/ANN.cpp
        tools/ANN.h
        tools/random.cpp
        tools/random.h
        communication/reader.cpp
        communication/reader.h
        tools/expertSystem.h
        tools/trainer.cpp
        tools/trainer.h
)
