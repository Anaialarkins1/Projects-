//* Instructor.h
 //* This class creates the bone structure for instructor.cpp
// * Author: Anaia Larkins
// * Date:   04/11/2026




#ifndef INSTRUCTOR_H
#define INSTRUCTOR_H

#include <string>
using namespace std;

class Instructor {
private:
    string m_instructorId;
    string m_name;
    string m_certification; // "Group", "Personal", "Both"
    int m_yearsExp;

    static int s_instructorCount;

    // Helper validation
    bool isValidCertification(const string& cert) const;

public:
    // Constructor + Destructor
    Instructor(string id, string name, string certification, int yearsExp = 0);
    ~Instructor();

    // Getters
    string getId() const;
    string getName() const;
    string getCertification() const;
    int getYearsExp() const;

    // Mutators
    void setCertification(const string& cert);
    void setYearsExp(int years);

    // Static function
    static int getInstructorCount();

    // Display
    void display() const;
};

#endif