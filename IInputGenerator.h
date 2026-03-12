#ifndef IINPUTGENERATOR_H
#define IINPUTGENERATOR_H

class IInputGenerator {
public:
    virtual int GenerateInput(int round) = 0;
    virtual ~IInputGenerator() {}
};

#endif  