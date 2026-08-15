//* Instructor.cpp
 //* This class programas the menu option instructor 
// * Author: Anaia Larkins
// * Date:   04/11/2026




#include "Instructor.h"
#include <iostream>

int Instructor::s_instructorCount = 0;

// Helper validation
bool Instructor::isValidCertification(const string& cert) const {
    return (cert == "Group" || cert == "Personal" || cert == "Both");
}

// Constructor
Instructor::Instructor(string id, string name, string certification, int yearsExp) {

    if (id.empty()) {
        throw invalid_argument("Instructor ID cannot be empty");
    }

    if (name.empty()) {
        throw invalid_argument("Instructor name cannot be empty");
    }

    if (!isValidCertification(certification)) {
        throw invalid_argument("Invalid certification type");
    }

    if (yearsExp < 0) {
        throw invalid_argument("Years of experience cannot be negative");
    }

    m_instructorId = id;
    m_name = name;
    m_certification = certification;
    m_yearsExp = yearsExp;

    // Count this instructor
    s_instructorCount++;
}

// Destructor
Instructor::~Instructor() {
    s_instructorCount--;
} //cleans up access

// Getters
string Instructor::getId() const {
    return m_instructorId;
} //fetches the instructor id

string Instructor::getName() const {
    return m_name;
} //fetches instructor name
 
string Instructor::getCertification() const {
    return m_certification;
} //fetches certification

int Instructor::getYearsExp() const {
    return m_yearsExp;
} //fetches years of instructor experience 

// Mutators
void Instructor::setCertification(const string& cert) {
    if (!isValidCertification(cert)) {
        cout << "Error: Invalid certification. Must be Group, Personal, or Both.\n";
        return;
    }
    m_certification = cert;
} //if the certification is invalud returns error

void Instructor::setYearsExp(int years) {
    if (years < 0) {
        cout << "Error: Years of experience cannot be negative.\n";
        return;
    }
    m_yearsExp = years;
}

// Static function
int Instructor::getInstructorCount() {
    return s_instructorCount;
} //fetches instructor count

// drop down for features
void Instructor::display() const {
    cout << "Instructor ID : " << m_instructorId << endl;
    cout << "Name          : " << m_name << endl;
    cout << "Certification : " << m_certification << endl;
    cout << "Experience    : " << m_yearsExp << " years" << endl;
} //drop down display feature 