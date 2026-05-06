//
// Created by sr0005 on 3/11/2026.
//

#ifndef AI5Clion_RANDOM_H
#define AI5Clion_RANDOM_H


class Rand {
public:
    int prevNum;
    Rand();
    int genNum(int ceiling);
    void setSeed(int seed, bool ask);
};


#endif //AI5Clion_RANDOM_H