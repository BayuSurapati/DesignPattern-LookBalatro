#pragma once

#include "../input/IInputGenerator.h"
#include "../scoring/IScoringRule.h"
#include "../reward/IRewardRule.h"
#include "../shop/ShopSystem.h"

class RunSession {

private:

    IInputGenerator* inputGenerator;
    IScoringRule* scoringRule;
    IRewardRule* rewardRule;
    ShopSystem* shopSystem;

    int money;
    int round;

public:

    RunSession(
        IInputGenerator* generator,
        IScoringRule* scoring,
        IRewardRule* reward,
        ShopSystem* shop
    );

    void run();
};