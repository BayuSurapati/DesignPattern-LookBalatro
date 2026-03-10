#pragma once

#include "IRewardRule.h"

class BonusRewardRule : public IRewardRule {

public:

    int compute(int score) override {

        return score + 2;
    }
};