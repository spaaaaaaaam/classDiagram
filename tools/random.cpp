//
// Created by sr0005 on 3/11/2026.
//

#include <iostream>
#include "random.h"

Rand::Rand() {

}

int Rand::genNum(int ceiling){
    prevNum = (1234567 * (prevNum + 1)) ;
    return(std::abs(prevNum % (ceiling)));
}
void Rand::setSeed(int seed, bool ask) {
    if (ask){
        std::cout << "seed for rand num gen";
        std::cin >> prevNum;
    }
}