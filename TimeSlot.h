//* timeslot.h
 //* This class creates the bone structure for timeslot.cpp
// * Author: Anaia Larkins
// * Date:   04/11/2026




#ifndef TIMESLOT_H
#define TIMESLOT_H

#include <string>
using namespace std;

class TimeSlot {
private:
    string m_dayOfWeek;
    int m_startHour;
    int m_startMin;
    int m_endHour;
    int m_endMin;

    bool isValidDay(const string& day) const;
    int toMinutes(int hour, int min) const;

public:
    TimeSlot(string day, int startHour, int startMin,
             int endHour, int endMin);

    string toString() const;
    int getDurationMins() const;
    bool overlaps(const TimeSlot& other) const;

    string getDayOfWeek() const;
    int getStartHour() const;
    int getStartMin() const;
    int getEndHour() const;
    int getEndMin() const;
};

#endif