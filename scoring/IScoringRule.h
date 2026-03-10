#pragma once

class IScoringRule {

public:
    virtual int compute(int input) = 0;
};