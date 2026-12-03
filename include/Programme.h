#pragma once
#ifndef PROGRAMME_H
#define PROGRAMME_H

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Programme {
private:
    int programmeID;
    string programmeName;
    string programmeCode;
    string degreeType;
    int duration;
    int departmentID;

    static vector<Programme> programmeList;
    static int nextID;

public:
    // Constructors
    Programme();
    Programme(int id, string name, string code, string type, int years, int deptID);

    // Setters
    void setProgrammeID(int id);
    void setProgrammeName(string name);
    void setProgrammeCode(string code);
    void setDegreeType(string type);
    void setDuration(int years);
    void setDepartmentID(int id);

    // Getters
    int getProgrammeID() const;
    string getProgrammeName() const;
    string getProgrammeCode() const;
    string getDegreeType() const;
    int getDuration() const;
    int getDepartmentID() const;

    // Programme CRUD operations (ready to swap with DB queries later)
    static bool addProgramme(Programme newProg);
    static bool updateProgramme(Programme updatedProg);
    static bool deleteProgramme(int id);
    static vector<Programme> getAllProgrammes();
    static vector<Programme> searchProgrammes(const string& keyword);
};

#endif