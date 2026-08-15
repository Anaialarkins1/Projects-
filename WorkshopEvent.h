#ifndef WORKSHOP_EVENT_H
#define WORKSHOP_EVENT_H

#include "SustainabilityEvent.h"
#include <vector>

class WorkshopEvent : public SustainabilityEvent {
private:
    std::string m_instructor;
    std::vector<std::string> m_materials;
    int m_duration;

public:
    WorkshopEvent(int id, std::string title, std::string location,
                  std::string date, int capacity,
                  std::string instructor, int duration);

    void addMaterial(std::string material);

    void display() const override;

    // Operators
    WorkshopEvent& operator+=(int extraCapacity);
    std::string operator[](int index) const;
    bool operator!() const;
};

#endif