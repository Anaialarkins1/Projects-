//* PersonalTraining.h
 //* This class creates the bone structure for personal training.cpp
// * Author: Anaia Larkins
// * Date:   04/11/2026





#ifndef PERSONALTRAINING_H
#define PERSONALTRAINING_H

#include "FitnessSession.h"
#include "Instructor.h"
#include "Member.h"
#include "TimeSlot.h"
#include <string>

using namespace std;

class PersonalTraining : public FitnessSession {
private:
    Instructor trainer;
    Member member;

public:
    PersonalTraining(string id, TimeSlot ts, int cap,
                     Instructor t, Member m);

    void display() const override;
    double calculateFee() const override;
    string getType() const override;
};

#endif