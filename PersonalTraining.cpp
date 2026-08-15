//* PersonalTraining.cpp
 //* This class programs the personal training function
// * Author: Anaia Larkins
// * Date:   04/11/2026




#include "PersonalTraining.h"

PersonalTraining::PersonalTraining(string id, TimeSlot ts, int cap,
                                   Instructor t, Member m)
    : FitnessSession(id, ts, cap),
      trainer(t),
      member(m) {} //initalizes variables 

double PersonalTraining::calculateFee() const {
    return 15.0 + (5.0 * trainer.getYearsExp());
} //calculates fees

string PersonalTraining::getType() const {
    return "Personal Training";
} //returns type of personal training

void PersonalTraining::display() const {
    cout << "Type: " << getType() << endl;
    cout << "Trainer: " << trainer.getName() << endl;
    cout << "Member: " << member.getName() << endl;
    cout << "Fee: $" << calculateFee() << endl;
} //display dropdown