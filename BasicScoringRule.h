#ifndef BASICSCORINGRULE_H
#define BASICSCORINGRULE_H

#include "IScoringRule.h"

class BasicScoringRule : public IScoringRule {
public:
    int ComputeBaseScore(int input) override {
        return input;
    }
};

#endif