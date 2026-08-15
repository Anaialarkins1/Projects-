//* OpenGym.h
 //* This class creates the bone structure for open gym
// * Author: Anaia Larkins
// * Date:   04/11/2026





#ifndef OPENGYM_H
#define OPENGYM_H

#include "FitnessSession.h"
#include "Instructor.h"
#include "TimeSlot.h"
#include <string>

using namespace std;

class OpenGym : public FitnessSession {
private:
    string area; 
    bool monitored;
    Instructor instructor;

public:
    OpenGym(string id, TimeSlot ts, int cap,
            string area, bool monitored, Instructor instr);

    void display() const override;
    double calculateFee() const override;
    string getType() const override;
};

#endif