//* Member.cpp
 //* This class creates the features for the catergoizing member functions
// * Author: Anaia Larkins
// * Date:   04/11/2026



#include "Member.h"
#include <iostream>
#include <stdexcept>

int Member::s_memberCount = 0;

// Helper validation
bool Member::isValidType(const string& type) const {
    return (type == "Student" || type == "Faculty" || type == "Staff");
} // validates member type

// Constructor
Member::Member(string id, string name, string membershipType) {

    if (id.empty()) {
        throw invalid_argument("Student ID cannot be empty");
    }

    if (name.empty()) {
        throw invalid_argument("Name cannot be empty");
    }

    if (!isValidType(membershipType)) {
        throw invalid_argument("Invalid membership type");
    }

    m_studentId = id;
    m_name = name;
    m_membershipType = membershipType;
    m_sessionsAttended = 0;

    s_memberCount++;
} //initializes variables 

// Destructor - clears access 
Member::~Member() {
    s_memberCount--;
} 

// Getters
string Member::getId() const {
    return m_studentId;
}//gets members id

string Member::getName() const {
    return m_name;
}//gets members names

string Member::getMembershipType() const {
    return m_membershipType;
}//gets type of membership

int Member::getSessionsAttended() const {
    return m_sessionsAttended;
} //gets sessions attended

// Mutator
void Member::setMembershipType(const string& type) {
    if (!isValidType(type)) {
        cout << "Error: Membership type must be Student, Faculty, or Staff.\n";
        return;
    }
    m_membershipType = type;
} //sets the membership type returns error message if invalid

// Attendance tracker
void Member::recordAttendance() {
    m_sessionsAttended++;
} 

// Static
int Member::getMemberCount() {
    return s_memberCount;
}

// Displays drop down menus
void Member::display() const {
    cout << "Member ID        : " << m_studentId << endl;
    cout << "Name             : " << m_name << endl;
    cout << "Membership Type  : " << m_membershipType << endl;
    cout << "Sessions Attended: " << m_sessionsAttended << endl;
}