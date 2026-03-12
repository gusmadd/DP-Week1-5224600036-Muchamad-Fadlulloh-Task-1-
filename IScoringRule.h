#ifndef ISCORINGRULE_H
#define ISCORINGRULE_H

class IScoringRule {
public:
    virtual int ComputeBaseScore(int input) = 0;
    virtual ~IScoringRule() {}
};

#endif