#include "Programme.h"
#include <algorithm>

vector<Programme> Programme::programmeList;
int Programme::nextID = 2001;

// Constructors
Programme::Programme() {
    programmeID = 0;
    programmeName = "";
    programmeCode = "";
    degreeType = "";
    duration = 0;
    departmentID = 0;
}

Programme::Programme(int id, string name, string code, string type, int years, int deptID) {
    programmeID = id;
    programmeName = name;
    programmeCode = code;
    degreeType = type;
    duration = years;
    departmentID = deptID;
}

// Setters
void Programme::setProgrammeID(int id) { programmeID = id; }
void Programme::setProgrammeName(string name) { programmeName = name; }
void Programme::setProgrammeCode(string code) { programmeCode = code; }
void Programme::setDegreeType(string type) { degreeType = type; }
void Programme::setDuration(int years) { duration = years; }
void Programme::setDepartmentID(int id) { departmentID = id; }

// Getters
int Programme::getProgrammeID() const { return programmeID; }
string Programme::getProgrammeName() const { return programmeName; }
string Programme::getProgrammeCode() const { return programmeCode; }
string Programme::getDegreeType() const { return degreeType; }
int Programme::getDuration() const { return duration; }
int Programme::getDepartmentID() const { return departmentID; }

// Create
bool Programme::addProgramme(Programme newProg) {
    for (const auto& p : programmeList) {
        if (p.getProgrammeCode() == newProg.getProgrammeCode()) {
            return false; // Duplicate programme code
        }
    }
    newProg.setProgrammeID(nextID++);
    programmeList.push_back(newProg);
    return true;
}

// Update
bool Programme::updateProgramme(Programme updatedProg) {
    for (auto& p : programmeList) {
        if (p.getProgrammeID() == updatedProg.getProgrammeID()) {
            p.setProgrammeName(updatedProg.getProgrammeName());
            p.setProgrammeCode(updatedProg.getProgrammeCode());
            p.setDegreeType(updatedProg.getDegreeType());
            p.setDuration(updatedProg.getDuration());
            p.setDepartmentID(updatedProg.getDepartmentID());
            return true;
        }
    }
    return false;
}

// Delete
bool Programme::deleteProgramme(int id) {
    for (auto it = programmeList.begin(); it != programmeList.end(); ++it) {
        if (it->getProgrammeID() == id) {
            programmeList.erase(it);
            return true;
        }
    }
    return false;
}

// Read All
vector<Programme> Programme::getAllProgrammes() {
    return programmeList;
}

// Search by ID, Name, Code, Degree Type, or Department ID
vector<Programme> Programme::searchProgrammes(const string& keyword) {
    if (keyword.empty()) return programmeList;

    vector<Programme> results;
    string lowerKey = keyword;
    transform(lowerKey.begin(), lowerKey.end(), lowerKey.begin(), ::tolower);

    for (const auto& p : programmeList) {
        string combined = to_string(p.getProgrammeID()) + " " + p.getProgrammeName() + " " +
            p.getProgrammeCode() + " " + p.getDegreeType() + " " +
            to_string(p.getDepartmentID());
        transform(combined.begin(), combined.end(), combined.begin(), ::tolower);

        if (combined.find(lowerKey) != string::npos) {
            results.push_back(p);
        }
    }
    return results;
}