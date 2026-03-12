#pragma once

#include "IInputGenerator.h"
#include <iostream>
#include <cstdlib>

class RandomInputGenerator : public IInputGenerator {

public:

    int generate() override {

        int value = rand() % 5 + 1;

        std::cout << "[PLAY] input generated: "
                  << value << "\n";

        return value;
    }
};