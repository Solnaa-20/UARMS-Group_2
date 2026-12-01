
#pragma once
#ifndef PROGRAMME_H
#define PROGRAMME_H

#include <iostream>
#include <string>
using namespace std;

class Programme {
private:
    int programmeID;
    string programmeName;
    string programmeCode;
    string degreeType;
    int duration;
    int departmentID;

public:
    // Constructor
    Programme();

    // Setters
    void setProgrammeID(int id);
    void setProgrammeName(string name);
    void setProgrammeCode(string code);
    void setDegreeType(string type);
    void setDuration(int years);
    void setDepartmentID(int id);

    // Getters
    int getProgrammeID();
    string getProgrammeName();
    string getProgrammeCode();
    string getDegreeType();
    int getDuration();
    int getDepartmentID();

    // Programme management
    void addProgramme();
    void viewProgrammes();
    void updateProgramme();
    void deleteProgramme();
};

#endif
