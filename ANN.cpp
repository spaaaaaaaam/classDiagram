//
// Created by sr0005 on 3/19/2026.
//

#include "ANN.h"
#include<vector>

std::vector<std::vector<int>> Network = {{}};

ANN::ANN(){}

void append(void* what, int row = -1){
    if (!(row == -1)){
        int push = *((int*)what);
        Network[row].push_back(push);
    } else {
        std::vector<int> push = *((std::vector<int>*)what);
        Network.push_back(push);
    }

}

void cut(int row, int col) {
    // not sure why I would need this or how i would make it
}
int get(int row, int col) {
    return(Network[row][col]);
}
void set(int row, int col, int what) {
    Network[row][col] = what;
}
std::vector<int> RunANN(std::vector<int> inputs) {
    std::vector<int> outputs;

    return(outputs);
}
int GetSize() {
    return(Network.size());
}
int GetRowSize(int row) {
    return Network[row].size();
}