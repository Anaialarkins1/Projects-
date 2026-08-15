/**
 * FitnessSession.cpp
 * This class creates the fitness session function of the rec room menu
 * Author: Anaia Larkins
 * Date:   04/11/2026
 */





#include "FitnessSession.h"

FitnessSession::FitnessSession(string id, TimeSlot ts, int cap)
    : sessionId(id),
      timeSlot(ts),           
      maxCapacity(cap),
      currentEnrollment(0) {} 

// Destructor
FitnessSession::~FitnessSession() {} // cleans up the fitness-session object when deleted 

string FitnessSession::getSessionId() const {
  return sessionId; //fetches session id
}

int FitnessSession::getEnrollmentCount() const {
  return currentEnrollment; //fetches the amount of people enrolled returns the people currently enrolled
}

void FitnessSession::enroll() { //if enrollment is over capcity it returns success if not unsuccessful
  if (currentEnrollment < maxCapacity) {
    currentEnrollment++;
    cout << "Enrolled successfully.\n";
  } else {
    cout << "Session is full.\n";
  }
}

  void FitnessSession::drop() { //confirms if dropping enrollemnt is successful
    if (currentEnrollment > 0) {
      currentEnrollment--;
      cout << "Dropped Successfully.\n";
    } else {
      cout << "No members to drop.\n";
    }
  }
