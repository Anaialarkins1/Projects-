//* utlities.cpp
 //* This class programs the utilities functions
// * Author: Anaia Larkins
// * Date:   04/11/2026




#include "Utilities.h"
#include <iostream>
#include <stdexcept>

using namespace std;

//prints schedule
void printSchedule(const vector<FitnessSession*>& sessions) {
    for (const auto& session : sessions) {
        session->display();
        cout << "----------------------\n";
    }
}
//calculates total revenue 
double totalRevenue(const vector<FitnessSession*>& sessions) {
    double total = 0.0;

    for (const auto& session : sessions) {
        total += session->calculateFee(); 
    }

    return total;
}

//filters by the type 
vector<FitnessSession*> filterByType(const vector<FitnessSession*>& sessions,
                                     const string& type) {
    vector<FitnessSession*> result;

    for (const auto& session : sessions) {
        if (session->getType() == type) { 
            result.push_back(session);
        }
    }

    return result;
}

FitnessSession* findById(const vector<FitnessSession*>& sessions,
                         const string& id) {

    for (const auto& session : sessions) {
        if (session->getSessionId() == id) {
            return session;
        }
    }

    return nullptr;
} //finds id 

FitnessSession* mostPopular(const vector<FitnessSession*>& sessions) {

    if (sessions.empty()) {
        throw runtime_error("No sessions available to evaluate popularity.");
    }

    FitnessSession* most = sessions[0];

    for (const auto& session : sessions) {
        if (session->getEnrollmentCount() > most->getEnrollmentCount()) {
            most = session;
        }
    } //most popular by how many are enrolled

    return most;
}