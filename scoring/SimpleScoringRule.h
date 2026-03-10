#pragma once

#include "IScoringRule.h"
#include <iostream>

class SimpleScoringRule : public IScoringRule {

public:

    int compute(int input) override {

        int score = input;

        std::cout << "[SCORE] base score: "
                  << score << "\n";

        return score;
    }
};