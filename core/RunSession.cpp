#include "RunSession.h"
#include <iostream>

RunSession::RunSession(
    IInputGenerator* generator,
    IScoringRule* scoring,
    IRewardRule* reward,
    ShopSystem* shop)
{

    inputGenerator = generator;
    scoringRule = scoring;
    rewardRule = reward;
    shopSystem = shop;

    money = 0;
}

void RunSession::run() {

    std::cout << "=== RUN START ===\n\n";

    for (round = 1; round <= 3; round++) {

        std::cout << "Round " << round << "\n\n";

        int input = inputGenerator->generate();

        int score = scoringRule->compute(input);

        int reward = rewardRule->compute(score);

        money += reward;

        std::cout << "[REWARD] gain: " << reward
                  << " | money: " << money << "\n\n";

        shopSystem->showShop();
    }

    std::cout << "\n=== RUN END ===\n";
    std::cout << "Final money: " << money << "\n";
}