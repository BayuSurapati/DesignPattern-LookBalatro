#pragma once

class IRewardRule {

public:
    virtual int compute(int score) = 0;
};