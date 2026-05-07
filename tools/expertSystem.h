//
// Created by main on 5/6/26.
//

#ifndef CLASSDIAGRAM_EXPERTSYSTEM_H
#define CLASSDIAGRAM_EXPERTSYSTEM_H



struct expertSystem {
    std::vector<ANN> network;
    std::vector<int> inputs; // list of index of input var
    std::vector<int> outputs; // list of index of output vars
};



#endif //CLASSDIAGRAM_EXPERTSYSTEM_H
