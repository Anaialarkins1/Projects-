#include "SustainabilityEvent.h"
#include <stdexcept>

int SustainabilityEvent::s_totalEvents = 0;

SustainabilityEvent::SustainabilityEvent(int id, std::string title,
                                         std::string location,
                                         std::string date,
                                         int capacity)
    : m_eventId(id), m_title(title),
      m_location(location), m_date(date),
      m_capacity(capacity)
{
    if (capacity <= 0) {
        throw std::invalid_argument("Capacity must be positive");
    }
    s_totalEvents++;
}

SustainabilityEvent::~SustainabilityEvent() {
    std::cout << "Destroying event: " << m_title << std::endl;
}

std::string SustainabilityEvent::getTitle() const { return m_title; }
std::string SustainabilityEvent::getDate() const { return m_date; }
int SustainabilityEvent::getCapacity() const { return m_capacity; }

int SustainabilityEvent::getTotalEvents() {
    return s_totalEvents;
}

std::ostream& operator<<(std::ostream& os, const SustainabilityEvent& event) {
    os << event.m_title << " | " << event.m_location
       << " | " << event.m_date << " | Cap: " << event.m_capacity;
    return os;
}