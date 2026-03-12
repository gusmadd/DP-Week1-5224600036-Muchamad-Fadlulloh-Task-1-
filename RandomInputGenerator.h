#ifndef RANDOMINPUTGENERATOR_H
#define RANDOMINPUTGENERATOR_H

#include "IInputGenerator.h"
#include <cstdlib>

class RandomInputGenerator : public IInputGenerator {
public:
    int GenerateInput(int round) override {
        return 1 + std::rand() % 5;
    }
};

#endif