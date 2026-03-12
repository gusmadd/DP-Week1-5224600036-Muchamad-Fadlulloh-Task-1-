#include <cstdlib>
#include <ctime>

#include "RunSession.h"
#include "RandomInputGenerator.h"
#include "BasicScoringRule.h"
#include "BonusRewardRule.h"
#include "ShopSystem.h"

int main() {
    std::srand(static_cast<unsigned int>(std::time(0)));

    RandomInputGenerator inputGenerator;
    BasicScoringRule scoringRule;
    BonusRewardRule rewardRule;
    ShopSystem shopSystem;

    RunSession session(inputGenerator, scoringRule, rewardRule, shopSystem);
    session.StartRun();

    return 0;
}