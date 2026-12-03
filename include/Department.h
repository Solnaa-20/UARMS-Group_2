#pragma once
#ifndef DEPARTMENT_H
#define DEPARTMENT_H

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Department {
private:
    int departmentID;
    string departmentName;
    string departmentCode;
    string description;
    string officeLocation;

    static vector<Department> departmentList;
    static int nextID;

public:
    // Constructors
    Department();
    Department(int id, string name, string code, string desc, string location);

    // Setters
    void setDepartmentID(int id);
    void setDepartmentName(string name);
    void setDepartmentCode(string code);
    void setDescription(string desc);
    void setOfficeLocation(string location);

    // Getters
    int getDepartmentID() const;
    string getDepartmentName() const;
    string getDepartmentCode() const;
    string getDescription() const;
    string getOfficeLocation() const;

    // Department CRUD operations (ready to swap with DB queries later)
    static bool addDepartment(Department newDept);
    static bool updateDepartment(Department updatedDept);
    static bool deleteDepartment(int id);
    static vector<Department> getAllDepartments();
    static vector<Department> searchDepartments(const string& keyword);
};

#endif