//* GroupFitness.cpp
 //* This creates the drop down features for groupfitness in the menu
// * Author: Anaia Larkins
// * Date:   04/11/2026




#include "GroupFitness.h"
// constructor intializies the variables
GroupFitness::GroupFitness(string id, TimeSlot ts, int cap,
                           string name, int level, Instructor instr)
    : FitnessSession(id, ts, cap),
      className(name),
      difficultyLevel(level),
      instructor(instr) {}


double GroupFitness::calculateFee() const {
    return 3.0 * difficultyLevel;
} // Calculates the fee

string GroupFitness::getType() const {
    return "Group Fitness";
} // fetches the type of fitness group 

void GroupFitness::display() const {
    cout << "Type: " << getType() << endl;
    cout << "Class: " << className << endl;
    cout << "Difficulty: " << difficultyLevel << endl;
    cout << "Instructor: " << instructor.getName() << endl;
    cout << "Fee: $" << calculateFee() << endl;
} //displays drop down clarifying options for groupfitness