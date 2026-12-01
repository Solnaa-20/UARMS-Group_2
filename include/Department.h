#pragma once

#ifndef DEPARTMENT_H
#define DEPARTMENT_H

#include <iostream>
#include <string>
using namespace std;

class Department {
private:
    int departmentID;
    string departmentName;
    string departmentCode;
    string description;
    string officeLocation;

public:
    // Constructor
    Department();

    // Setters
    void setDepartmentID(int id);
    void setDepartmentName(string name);
    void setDepartmentCode(string code);
    void setDescription(string desc);
    void setOfficeLocation(string location);

    // Getters
    int getDepartmentID();
    string getDepartmentName();
    string getDepartmentCode();
    string getDescription();
    string getOfficeLocation();

    // Department management
    void addDepartment();
    void viewDepartments();
    void updateDepartment();
    void deleteDepartment();
};

#endif
