//* GroupFitness.h
 //* This class creates the bone structure for group fitness.cpp
// * Author: Anaia Larkins
// * Date:   04/11/2026



#ifndef GROUPFITNESS_H
#define GROUPFITNESS_H

#include "FitnessSession.h"
#include "Instructor.h"
#include "TimeSlot.h"
#include <string>

using namespace std;

class GroupFitness : public FitnessSession {
private:
    string className;
    int difficultyLevel; // 1–5
    Instructor instructor;

public:
    GroupFitness(string id, TimeSlot ts, int cap,
                 string name, int level, Instructor instr);

    void display() const override;
    double calculateFee() const override;
    string getType() const override;
};

#endif