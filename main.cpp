//* FitnessSession.h
 //* This class creates is the layout for the output aka the menu
// * Author: Anaia Larkins
// * Date:   04/11/2026





#include <iostream>
#include <vector>
#include <limits>

#include "FitnessSession.h"
#include "GroupFitness.h"
#include "PersonalTraining.h"
#include "OpenGym.h"
#include "Utilities.h"
#include "TimeSlot.h"

using namespace std;

// ---------- Helper validation functions ----------

string promptString(const string& message) {
    string input;
    while (true) {
        cout << message;
        getline(cin, input);
        if (!input.empty()) return input;
        cout << "Error: Input cannot be empty.\n";
    }
}

int promptInt(const string& message, int min, int max) {
    int value;
    while (true) {
        cout << message;
        cin >> value;

        if (cin.fail() || value < min || value > max) {
            cout << "Error: Enter a value between " << min << " and " << max << ".\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
    }
}

string promptDay() {
    vector<string> validDays = {
        "Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"
    };

    while (true) {
        string day = promptString("Enter day of week: ");
        for (const auto& d : validDays)
            if (day == d) return day;

        cout << "Error: Invalid day name.\n";
    }
}

// ---------- MAIN ----------

int main() {

    vector<FitnessSession*> sessions;
    int choice;

    do {
        cout << "\n====== Rattler Rec Terminal ======\n";
        cout << "1. Add Group Fitness\n";
        cout << "2. Add Personal Training\n";
        cout << "3. Add Open Gym\n";
        cout << "4. Print Schedule\n";
        cout << "5. Total Revenue\n";
        cout << "6. Filter by Type\n";
        cout << "7. Enroll in Session\n";
        cout << "8. Drop from Session\n";
        cout << "9. Most Popular Session\n";
        cout << "10. Instructor Count\n";
        cout << "11. Member Count\n";
        cout << "0. Exit\n";

        choice = promptInt("Select option: ", 0, 11);

        // ---------- OPTION 1 ----------
        if (choice == 1) {
            // Create Group Fitness session
            string id = promptString("Session ID: ");
            string name = promptString("Class name: ");
            int level = promptInt("Difficulty (1-5): ", 1, 5);
            int cap = promptInt("Capacity: ", 1, 100);

            string day = promptDay();
            int sh = promptInt("Start hour (0-23): ", 0, 23);
            int sm = promptInt("Start min (0-59): ", 0, 59);
            int eh = promptInt("End hour (0-23): ", 0, 23);
            int em = promptInt("End min (0-59): ", 0, 59);

            TimeSlot ts(day, sh, sm, eh, em);

            string instrId = promptString("Instructor ID: ");
            string instrName = promptString("Instructor Name: ");
            string cert = promptString("Certification (Group/Personal/Both): ");
            int years = promptInt("Years of Experience: ", 0, 50);

Instructor instr(instrId, instrName, cert, years);

            sessions.push_back(new GroupFitness(id, ts, cap, name, level, instr));
        }

        // ---------- OPTION 2 ----------
        else if (choice == 2) {
            // Create Personal Training session
            string id = promptString("Session ID: ");
            int cap = 1;

            string day = promptDay();
            int sh = promptInt("Start hour: ", 0, 23);
            int sm = promptInt("Start min: ", 0, 59);
            int eh = promptInt("End hour: ", 0, 23);
            int em = promptInt("End min: ", 0, 59);

            TimeSlot ts(day, sh, sm, eh, em);

            string instrId = promptString("Instructor ID: ");
            string instrName = promptString("Instructor Name: ");
            string cert = promptString("Certification (Group/Personal/Both): ");
            int years = promptInt("Years of Experience: ", 0, 50);

        

          Instructor instr(instrId, instrName, cert, years);

          // Member input
           string memId = promptString("Member ID: ");
          string memName = promptString("Member Name: ");
          string type = promptString("Membership Type (Student/Faculty/Staff): ");

          Member mem(memId, memName, type);

            sessions.push_back(new PersonalTraining(id, ts, cap, instr, mem));
        }

        // ---------- OPTION 3 ----------
        else if (choice == 3) {
            // Create Open Gym session
            string id = promptString("Session ID: ");
            int cap = promptInt("Capacity: ", 1, 200);

            string area;
            while (true) {
                area = promptString("Area (Cardio/Weights/Courts): ");
                if (area == "Cardio" || area == "Weights" || area == "Courts")
                    break;
                cout << "Error: Invalid area.\n";
            }

            int monitored = promptInt("Monitored? (1=Yes,0=No): ", 0, 1);

            string day = promptDay();
            int sh = promptInt("Start hour: ", 0, 23);
            int sm = promptInt("Start min: ", 0, 59);
            int eh = promptInt("End hour: ", 0, 23);
            int em = promptInt("End min: ", 0, 59);

            TimeSlot ts(day, sh, sm, eh, em);
            Instructor instr("INS-" + id, "Floor Staff", "Both", 1);

            sessions.push_back(new OpenGym(id, ts, cap, area, monitored, instr));
        }

        // ---------- OPTION 4 ----------
        else if (choice == 4) {
            // Print all sessions (polymorphic display)
            printSchedule(sessions);
        }

        // ---------- OPTION 5 ----------
        else if (choice == 5) {
            // Calculate total revenue
            cout << "Total potential revenue: $"
                 << totalRevenue(sessions) << endl;
        }

        // ---------- OPTION 6 ----------
        else if (choice == 6) {
            // Filter sessions by type
            string type = promptString("Enter type: ");
            auto filtered = filterByType(sessions, type);

            for (auto s : filtered) {
                s->display();
                cout << "------------------\n";
            }
        }

        // ---------- OPTION 7 ----------
        else if (choice == 7) {
            // Enroll a member into a session
            string id = promptString("Enter session ID: ");
            FitnessSession* s = findById(sessions, id);

            if (s)
                s->enroll();
            else
                cout << "Error: Session not found.\n";
        }

        // ---------- OPTION 8 ----------
        else if (choice == 8) {
            // Drop a member from a session
            string id = promptString("Enter session ID: ");
            FitnessSession* s = findById(sessions, id);

            if (s)
                s->drop();
            else
                cout << "Error: Session not found.\n";
        }

        // ---------- OPTION 9 ----------
        else if (choice == 9) {
            // Show most popular session
            try {
                FitnessSession* s = mostPopular(sessions);
                s->display();
            } catch (exception& e) {
                cout << e.what() << endl;
            }
        }

        // ---------- OPTION 10 ----------
        else if (choice == 10) {
            // Show instructor count
            cout << "Instructors: "
                 << Instructor::getInstructorCount() << endl;
        }

        // ---------- OPTION 11 ----------
        else if (choice == 11) {
            // Show member count
            cout << "Members: "
                 << Member::getMemberCount() << endl;
        }

    } while (choice != 0);

    // ---------- CLEANUP ----------
    for (auto s : sessions) {
        delete s;
    }

  

    return 0;
}


// My name is Anaia Larkins and this work is my own. By far the most challenging part about this project is all the comments that go into it 
// there's so many parts that connect to everything and if 1 thing is off everything is off. I worked through is by labeling each section of my code to take it piece by piece
//