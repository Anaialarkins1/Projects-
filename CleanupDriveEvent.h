#ifndef CLEANUP_EVENT_H
#define CLEANUP_EVENT_H

#include "SustainabilityEvent.h"
#include <vector>

class CleanupDriveEvent : public SustainabilityEvent {
private:
    double m_wasteGoalKg;
    std::vector<std::string> m_zones;
    double m_collectedKg;

public:
    CleanupDriveEvent(int id, std::string title, std::string location,
                      std::string date, int capacity,
                      double goal);

    void logCollection(double amount);

    bool isGoalMet() const noexcept;

    void display() const override;

    // Operators
    bool operator<(const CleanupDriveEvent& other) const;
    CleanupDriveEvent operator+(const CleanupDriveEvent& other);

    friend std::istream& operator>>(std::istream& in, CleanupDriveEvent& event);
};

#endif