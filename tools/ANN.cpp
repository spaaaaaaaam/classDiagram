//
// Created by sr0005 on 3/19/2026.
//

#include "ANN.h"
#include<vector>

std::vector<std::vector<int>> Network = {{}};

ANN::ANN(){}

void ANN::append(std::vector<int> what, int row = -1){
    if (!(row == -1)){
        int push = what[0];
        Network[row].push_back(push);
    } else {
        std::vector<int> push = what;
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
    std::vector<int> lastRowValue= {};
    std::vector<int> thisRow = {};
    for (int i = 0; i < Network.size(); i++) {
        lastRowValue = thisRow;
        thisRow = {};
        for (int j = 0; j < Network[i].size(); j++) {
            if (i == 0){
                lastRowValue.push_back(inputs[Network[i][j]]);
            }else {
                thisRow.push_back(lastRowValue[Network[i][j]]);
            }
        }
    }
    outputs = thisRow;
    return(outputs);
}
int ANN::GetSize() {
    return(Network.size());
}
int ANN::GetRowSize(int row) {
    return Network[row].size();
}
