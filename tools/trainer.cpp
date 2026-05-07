//
// Created by main on 5/6/26.
//

#include "trainer.h"

std::vector<int> trainer::runTurn(std::vector<int> AgentAction, std::vector<int> inputs) {
    std::vector<int> newInputs; // these are what the inputs would be after AI moves

    // turns the inputs back into a grid the AI can move on
    std::vector<int> appleGrid;
    std::vector<int> bearGrid;


    for (int i = 0; i < 7; i++) {
        appleGrid.push_back(0);
        bearGrid.push_back(0);
    }
    for (int i = 0; i < 5; i++) {
        appleGrid.push_back(0);
        bearGrid.push_back(0);
        for (int j = 0; j < 5; j++) {
            appleGrid.push_back(inputs[i]);
            bearGrid.push_back(inputs[i + 25]);
        }
    }
    for (int i = 0; i < 7; i++) {
        appleGrid.push_back(0);
        bearGrid.push_back(0);
    }
    // move based on input
    if (inputs[0] == 1) {
        for (int i = 0; i < appleGrid.size(); i++) {
            if (appleGrid[i] == 1) {
                appleGrid[i - 1] = 1;
                appleGrid[i] = 0;
            }

            if (bearGrid[i] == 1) {
                bearGrid[i - 1] = 1;
                bearGrid[i] = 0;
            }
        }
    }
    if (inputs[1] == 1) {
        for (int i = 0; i < appleGrid.size(); i++) {
            if (appleGrid[i] == 1) {
                appleGrid[i + 1] = 1;
                appleGrid[i] = 0;
            }

            if (bearGrid[i] == 1) {
                bearGrid[i + 1] = 1;
                bearGrid[i] = 0;
            }
        }
    }
    if (inputs[2] == 1) {
        for (int i = 0; i < appleGrid.size(); i++) {
            if (appleGrid[i] == 1) {
                appleGrid[i - 7] = 1;
                appleGrid[i] = 0;
            }

            if (bearGrid[i] == 1) {
                bearGrid[i - 7] = 1;
                bearGrid[i] = 0;
            }
        }
    }
    if (inputs[3] == 1) {
        for (int i = 0; i < appleGrid.size(); i++) {
            if (appleGrid[i] == 1) {
                appleGrid[i + 7] = 1;
                appleGrid[i] = 0;
            }

            if (bearGrid[i] == 1) {
                bearGrid[i + 7] = 1;
                bearGrid[i] = 0;
            }
        }
    }

    // converting to new inputs

    for (int i = 1; i < 6; i++) {
        for (int j = 1; j < 6; j++) {
            newInputs.push_back(appleGrid[(i * 7) + j]);
        }
    }
    for (int i = 1; i < 6; i++) {
        for (int j = 1; j < 6; j++) {
            newInputs.push_back(bearGrid[(i * 7) + j]);
        }
    }

    return newInputs;
}
