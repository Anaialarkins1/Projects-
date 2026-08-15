//* Member.h
 //* This class creates the bone structure for member.cpp
// * Author: Anaia Larkins
// * Date:   04/11/2026





#ifndef MEMBER_H
#define MEMBER_H

#include <string>
using namespace std;

class Member {
private:
    string m_studentId;
    string m_name;
    string m_membershipType; // "Student", "Faculty", "Staff"
    int m_sessionsAttended;

    static int s_memberCount;

    // Helper
    bool isValidType(const string& type) const;

public:
    // Constructor + Destructor
    Member(string id, string name, string membershipType);
    ~Member();

    // Getters
    string getId() const;
    string getName() const;
    string getMembershipType() const;
    int getSessionsAttended() const;

    // Mutators
    void setMembershipType(const string& type);
    void recordAttendance();

    // Static
    static int getMemberCount();

    // Display
    void display() const;
};

#endif