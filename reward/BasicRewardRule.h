#pragma once

#include "IRewardRule.h"

class BasicRewardRule : public IRewardRule {

public:

    int compute(int score) override {

        return score;
    }
};