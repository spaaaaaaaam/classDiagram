//
// Created by sr0005 on 3/19/2026.
//

#ifndef CLASSDIAGRAM_ANN_H
#define CLASSDIAGRAM_ANN_H

#include<vector>
class ANN {
public:
    std::vector<std::vector<int>> Network;
    std::vector<int> context;
    void append(std::vector<int>, int row );
    void cut(int row, int col);
    int get(int row, int col);
    void set(int row, int col, int what);
    int GetRowSize(int row );
    int GetSize();
    std::vector<int> RunANN(std::vector<int> inputs);
    ANN();
};


#endif //CLASSDIAGRAM_ANN_H