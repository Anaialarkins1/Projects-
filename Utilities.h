//* utilities.h
 //* This class creates the bone structure for utilities.cpp
// * Author: Anaia Larkins
// * Date:   04/11/2026





#ifndef UTILITIES_H
#define UTILITIES_H

#include <vector>
#include <string>
#include "FitnessSession.h"

using namespace std;

// 3.1
void printSchedule(const vector<FitnessSession*>& sessions);

// 3.2
double totalRevenue(const vector<FitnessSession*>& sessions);

// 3.3
vector<FitnessSession*> filterByType(const vector<FitnessSession*>& sessions,
                                     const string& type);

// 3.4
FitnessSession* findById(const vector<FitnessSession*>& sessions,
                         const string& id);

// 3.5
FitnessSession* mostPopular(const vector<FitnessSession*>& sessions);

#endif