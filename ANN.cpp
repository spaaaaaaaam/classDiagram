//
// Created by sr0005 on 3/19/2026.
//

#include "ANN.h"
#include<vector>

std::vector<std::vector<int>> Network = {{}};

ANN::ANN(){}

void ANN::append(void* what, int row = -1){
    if (!(row == -1)){
        int push = *((int*)what);
        Network[row].push_back(push);
    } else {
        std::vector<int> push = *((std::vector<int>*)what);
        Network.push_back(push);
    }

}

void ANN::cut(int row, int col) {
    // not sure why I would need this or how i would make it
}
int ANN::get(int row, int col) {
    return(Network[row][col]);
}
void ANN::set(int row, int col, int what) {
    Network[row][col] = what;
}
std::vector<int> ANN::RunANN(std::vector<int> inputs) {
    std::vector<int> outputs;

    return(outputs);
}
int ANN::GetSize() {
    return(Network.size());
}
int ANN::GetRowSize(int row) {
    return Network[row].size();
}