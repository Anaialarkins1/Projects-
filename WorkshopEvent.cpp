#include "WorkshopEvent.h"
#include <iostream>

using namespace std;

WorkshopEvent::WorkshopEvent(int id, string title, string location,
                             string date, int capacity,
                             string instructor, int duration)
    : SustainabilityEvent(id, title, location, date, capacity),
      m_instructor(instructor), m_duration(duration) {}

void WorkshopEvent::addMaterial(string material) {
    m_materials.push_back(material);
}

void WorkshopEvent::display() const {
    cout << *this << endl;  // uses << from base class

    cout << "Instructor: " << m_instructor
         << " | Duration: " << m_duration << " mins\nMaterials: ";

    for (const auto& m : m_materials) {
        cout << m << ", ";
    }
    cout << endl;
}

// += operator
WorkshopEvent& WorkshopEvent::operator+=(int extraCapacity) {
    m_capacity += extraCapacity;
    return *this;
}

// [] operator
string WorkshopEvent::operator[](int index) const {
    if (index >= 0 && index < m_materials.size())
        return m_materials[index];
    return "Invalid index";
}

// ! operator
bool WorkshopEvent::operator!() const {
    return m_capacity <= 0;
}