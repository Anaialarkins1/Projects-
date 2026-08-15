//* FitnessSession.h
 //* This class creates the bone structure for fitness session
// * Author: Anaia Larkins
// * Date:   04/11/2026






#ifndef FITNESS_SESSION_H
#define FITNESS_SESSION_H

#include <iostream>
#include <string>
#include "TimeSlot.h"

using namespace std;

class FitnessSession {
protected:
    string sessionId;
    TimeSlot timeSlot;
    int maxCapacity;
    int currentEnrollment;

public:
    // Constructor
    FitnessSession(string id, TimeSlot ts, int cap);

    // Destructor
    virtual ~FitnessSession();

    

    // Pure virtual functions
    virtual void display() const = 0;
    virtual double calculateFee() const = 0;
    virtual string getType() const = 0;

    // Shared functions
    string getSessionId() const;
    int getEnrollmentCount() const;
    void enroll();
    void drop();
};

#endif