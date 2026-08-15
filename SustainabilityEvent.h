#ifndef SUSTAINABILITY_EVENT_H
#define SUSTAINABILITY_EVENT_H

#include <string>
#include <iostream>

class SustainabilityEvent {
protected:
    int m_eventId;
    std::string m_title;
    std::string m_location;
    std::string m_date;
    int m_capacity;

    static int s_totalEvents;

public:
    SustainabilityEvent(int id, std::string title, std::string location,
                        std::string date, int capacity);

    virtual ~SustainabilityEvent();

    std::string getTitle() const;
    std::string getDate() const;
    int getCapacity() const;

    static int getTotalEvents();

    virtual void display() const = 0;

    friend std::ostream& operator<<(std::ostream& os, const SustainabilityEvent& event);
};

#endif