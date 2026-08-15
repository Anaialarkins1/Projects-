//* OpenGym.cpp
 //* This class creates the menu function for open gym
// * Author: Anaia Larkins
// * Date:   04/11/2026



#include "OpenGym.h"
#include <iostream>

using namespace std;

OpenGym::OpenGym(string id, TimeSlot ts, int cap,
                 string a, bool m, Instructor instr)
    : FitnessSession(id, ts, cap),
      area(a),
      monitored(m),
      instructor(instr) {} //initializes variables

double OpenGym::calculateFee() const {
    if (monitored)
        return 0.0;
    return 2.0;
} //Calculates gym fees

string OpenGym::getType() const {
    return "Open Gym";
} //returns if gym is open

void OpenGym::display() const {
    cout << "=== Open Gym Session ===\n";
    cout << "ID: " << getSessionId() << endl;
    cout << "Time: " << timeSlot.toString() << endl;
    cout << "Area: " << area << endl;
    cout << "Monitored: " << (monitored ? "Yes" : "No") << endl;
    cout << "Enrollment: " << getEnrollmentCount() << "/" << maxCapacity << endl;
    cout << "Fee: $" << calculateFee() << endl;
} //display dropdown menu