//* Timeslot.cpp
 //* This class programs timeslot option in the menu 
// * Author: Anaia Larkins
// * Date:   04/11/2026




#include "TimeSlot.h"
#include <stdexcept>
#include <sstream>
#include <iomanip>
#include <string>

using namespace std;

bool TimeSlot::isValidDay(const string& day) const {
    return (day == "Monday" || day == "Tuesday" || day == "Wednesday" ||
            day == "Thursday" || day == "Friday" || day == "Saturday" ||
            day == "Sunday");
} //establishes which days are valid to insert 

// convert time to total minutes
int TimeSlot::toMinutes(int hour, int min) const {
    return hour * 60 + min;
} 

// Constructor with full validation
TimeSlot::TimeSlot(string day, int startHour, int startMin,
                   int endHour, int endMin) {

    if (!isValidDay(day)) {
        throw invalid_argument("Invalid day of week.");
    }

    if (startHour < 0 || startHour > 23 ||
        endHour < 0 || endHour > 23) {
        throw invalid_argument("Hour must be between 0 and 23.");
    }

    if (startMin < 0 || startMin > 59 ||
        endMin < 0 || endMin > 59) {
        throw invalid_argument("Minutes must be between 0 and 59.");
    }

    int startTotal = toMinutes(startHour, startMin);
    int endTotal = toMinutes(endHour, endMin);

    if (endTotal <= startTotal) {
        throw invalid_argument("End time must be after start time.");
    }

    // Assign after validation (ensures immutability)
    m_dayOfWeek = day;
    m_startHour = startHour;
    m_startMin = startMin;
    m_endHour = endHour;
    m_endMin = endMin;
}

// Returns formatted string: "Monday 10:00 - 11:30"
string TimeSlot::toString() const {
    stringstream ss;

    ss << m_dayOfWeek << " "
       << setw(2) << setfill('0') << m_startHour << ":"
       << setw(2) << setfill('0') << m_startMin
       << " - "
       << setw(2) << setfill('0') << m_endHour << ":"
       << setw(2) << setfill('0') << m_endMin;

    return ss.str();
}

// Returns total duration in minutes
int TimeSlot::getDurationMins() const {
    int start = toMinutes(m_startHour, m_startMin);
    int end = toMinutes(m_endHour, m_endMin);
    return end - start;
}

// Returns true if two TimeSlots overlap on the same day
bool TimeSlot::overlaps(const TimeSlot& other) const {
    if (m_dayOfWeek != other.m_dayOfWeek) {
        return false;
    }

    int start1 = toMinutes(m_startHour, m_startMin);
    int end1 = toMinutes(m_endHour, m_endMin);

    int start2 = toMinutes(other.m_startHour, other.m_startMin);
    int end2 = toMinutes(other.m_endHour, other.m_endMin);

    return (start1 < end2 && start2 < end1);
}

// Accessors
string TimeSlot::getDayOfWeek() const {
    return m_dayOfWeek;
}

int TimeSlot::getStartHour() const {
    return m_startHour;
}

int TimeSlot::getStartMin() const {
    return m_startMin;
}

int TimeSlot::getEndHour() const {
    return m_endHour;
}

int TimeSlot::getEndMin() const {
    return m_endMin;
}