#ifndef BONUSREWARDRULE_H
#define BONUSREWARDRULE_H

#include "IRewardRule.h"

class BonusRewardRule : public IRewardRule {
public:
    int ComputeReward(int baseScore, int round) override {
        if (round % 2 == 0) {
            return baseScore + 2;
        }
        return baseScore;
    }
};

#endif