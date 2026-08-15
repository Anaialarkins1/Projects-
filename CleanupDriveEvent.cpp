#include "CleanupDriveEvent.h"
#include <iostream>

using namespace std;

CleanupDriveEvent::CleanupDriveEvent(int id, string title, string location,
                                     string date, int capacity,
                                     double goal)
    : SustainabilityEvent(id, title, location, date, capacity),
      m_wasteGoalKg(goal), m_collectedKg(0) {}

void CleanupDriveEvent::logCollection(double amount) {
    m_collectedKg += amount;
}

// noexcept because it only compares values
bool CleanupDriveEvent::isGoalMet() const noexcept {
    return m_collectedKg >= m_wasteGoalKg;
}

void CleanupDriveEvent::display() const {
    cout << *this << endl;
    cout << "Goal: " << m_wasteGoalKg
         << " | Collected: " << m_collectedKg << endl;
}

// < operator
bool CleanupDriveEvent::operator<(const CleanupDriveEvent& other) const {
    return m_collectedKg < other.m_collectedKg;
}

// + operator
CleanupDriveEvent CleanupDriveEvent::operator+(const CleanupDriveEvent& other) {
    CleanupDriveEvent combined = *this;
    combined.m_collectedKg += other.m_collectedKg;
    return combined;
}

// >> operator
istream& operator>>(istream& in, CleanupDriveEvent& event) {
    cout << "Enter collected kg: ";
    in >> event.m_collectedKg;
    return in;
}