#pragma once

#include "IInputGenerator.h"
#include <iostream>

class FixedInputGenerator : public IInputGenerator {

public:

    int generate() override {

        int value = 3;

        std::cout << "[PLAY] input generated: "
                  << value << "\n";

        return value;
    }
};