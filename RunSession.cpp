#include "RunSession.h"
#include <iostream>

RunSession::RunSession(IInputGenerator& inputGenerator,
                       IScoringRule& scoringRule,
                       IRewardRule& rewardRule,
                       ShopSystem& shopSystem)
    : inputGenerator_(inputGenerator),
      scoringRule_(scoringRule),
      rewardRule_(rewardRule),
      shopSystem_(shopSystem),
      money_(0) {
}

void RunSession::StartRun() {
    std::cout << "=== RUN START ===\n\n";

    for (int round = 1; round <= 3; round++) {
        std::cout << "Round " << round << "\n";

        int input = inputGenerator_.GenerateInput(round);
        std::cout << "[PLAY] input generated: " << input << "\n";

        int baseScore = scoringRule_.ComputeBaseScore(input);
        std::cout << "[SCORE] base score: " << baseScore << "\n";

        int reward = rewardRule_.ComputeReward(baseScore, round);
        money_ += reward;
        std::cout << "[REWARD] gain: " << reward << " | money: " << money_ << "\n";

        shopSystem_.ShowShop(money_);

        std::cout << "[ROUND] advance to next round\n\n";
    }

    std::cout << "=== RUN END ===\n";
    std::cout << "Final money: " << money_ << "\n";
}