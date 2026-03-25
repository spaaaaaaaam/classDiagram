//
// Created by sr0005 on 3/19/2026.
//

#ifndef CLASSDIAGRAM_ANN_H
#define CLASSDIAGRAM_ANN_H

#include<vector>
class ANN {
public:
    std::vector<std::vector<int>> Network;
    void append( void* what, int row = -1);
    void cut(int row, int col);
    void get(int row, int col);
    void set(int row, int col, int what);
    int GetRowSize(int row );
    int GetSize();
    std::vector<int> RunANN(std::vector<int> inputs);
    ANN() {

    }
};


#endif //CLASSDIAGRAM_ANN_H