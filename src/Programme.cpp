
#include "Programme.h"
#include <iostream>
#include <limits>
using namespace std;

// Constructor
Programme::Programme() {
    programmeID = 0;
    programmeName = "";
    programmeCode = "";
    degreeType = "";
    duration = 0;
    departmentID = 0;
}

// Setters
void Programme::setProgrammeID(int id) {
    programmeID = id;
}

void Programme::setProgrammeName(string name) {
    programmeName = name;
}

void Programme::setProgrammeCode(string code) {
    programmeCode = code;
}

void Programme::setDegreeType(string type) {
    degreeType = type;
}

void Programme::setDuration(int years) {
    duration = years;
}

void Programme::setDepartmentID(int id) {
    departmentID = id;
}

// Getters
int Programme::getProgrammeID() {
    return programmeID;
}

string Programme::getProgrammeName() {
    return programmeName;
}

string Programme::getProgrammeCode() {
    return programmeCode;
}

string Programme::getDegreeType() {
    return degreeType;
}

int Programme::getDuration() {
    return duration;
}

int Programme::getDepartmentID() {
    return departmentID;
}

// Add Programme
void Programme::addProgramme() {
    cout << "\nEnter Programme ID: ";
    cin >> programmeID;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Programme Name: ";
    getline(cin, programmeName);

    cout << "Enter Programme Code: ";
    getline(cin, programmeCode);

    cout << "Enter Degree Type: ";
    getline(cin, degreeType);

    cout << "Enter Programme Duration (years): ";
    cin >> duration;

    cout << "Enter Department ID: ";
    cin >> departmentID;

    cout << "\nProgramme added successfully!\n";
}

// View Programme
void Programme::viewProgrammes() {
    cout << "\n--- Programme Details ---\n";
    cout << "Programme ID: " << programmeID << endl;
    cout << "Programme Name: " << programmeName << endl;
    cout << "Programme Code: " << programmeCode << endl;
    cout << "Degree Type: " << degreeType << endl;
    cout << "Duration: " << duration << " years" << endl;
    cout << "Department ID: " << departmentID << endl;
}

// Update Programme
void Programme::updateProgramme() {
    cout << "\nEnter New Programme Name: ";
    getline(cin >> ws, programmeName);

    cout << "Enter New Programme Code: ";
    getline(cin, programmeCode);

    cout << "Enter New Degree Type: ";
    getline(cin, degreeType);

    cout << "Enter New Duration (years): ";
    cin >> duration;

    cout << "Enter New Department ID: ";
    cin >> departmentID;

    cout << "\nProgramme updated successfully!\n";
}

// Delete Programme
void Programme::deleteProgramme() {
    programmeID = 0;
    programmeName = "";
    programmeCode = "";
    degreeType = "";
    duration = 0;
    departmentID = 0;

    cout << "\nProgramme deleted successfully!\n";
}
