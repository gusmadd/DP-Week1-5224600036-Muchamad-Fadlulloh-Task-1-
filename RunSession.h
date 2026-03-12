#ifndef RUNSESSION_H
#define RUNSESSION_H

#include "IInputGenerator.h"
#include "IScoringRule.h"
#include "IRewardRule.h"
#include "ShopSystem.h"

class RunSession {
private:
    IInputGenerator& inputGenerator_;
    IScoringRule& scoringRule_;
    IRewardRule& rewardRule_;
    ShopSystem& shopSystem_;
    int money_;

public:
    RunSession(IInputGenerator& inputGenerator,
               IScoringRule& scoringRule,
               IRewardRule& rewardRule,
               ShopSystem& shopSystem);

    void StartRun();
};

#endif