
#include "Department.h"
#include <iostream>
#include <limits>
using namespace std;

// Constructor
Department::Department() {
    departmentID = 0;
    departmentName = "";
    departmentCode = "";
    description = "";
    officeLocation = "";
}

// Setters
void Department::setDepartmentID(int id) {
    departmentID = id;
}

void Department::setDepartmentName(string name) {
    departmentName = name;
}

void Department::setDepartmentCode(string code) {
    departmentCode = code;
}

void Department::setDescription(string desc) {
    description = desc;
}

void Department::setOfficeLocation(string location) {
    officeLocation = location;
}

// Getters
int Department::getDepartmentID() {
    return departmentID;
}

string Department::getDepartmentName() {
    return departmentName;
}

string Department::getDepartmentCode() {
    return departmentCode;
}

string Department::getDescription() {
    return description;
}

string Department::getOfficeLocation() {
    return officeLocation;
}

// Add Department
void Department::addDepartment() {
    cout << "\nEnter Department ID: ";
    cin >> departmentID;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Department Name: ";
    getline(cin, departmentName);

    cout << "Enter Department Code: ";
    getline(cin, departmentCode);

    cout << "Enter Description: ";
    getline(cin, description);

    cout << "Enter Office Location: ";
    getline(cin, officeLocation);

    cout << "\nDepartment added successfully!\n";
}

// View Department
void Department::viewDepartments() {
    cout << "\n--- Department Details ---\n";
    cout << "Department ID: " << departmentID << endl;
    cout << "Department Name: " << departmentName << endl;
    cout << "Department Code: " << departmentCode << endl;
    cout << "Description: " << description << endl;
    cout << "Office Location: " << officeLocation << endl;
}

// Update Department
void Department::updateDepartment() {
    cout << "\nEnter New Department Name: ";
    getline(cin >> ws, departmentName);

    cout << "Enter New Department Code: ";
    getline(cin, departmentCode);

    cout << "Enter New Description: ";
    getline(cin, description);

    cout << "Enter New Office Location: ";
    getline(cin, officeLocation);

    cout << "\nDepartment updated successfully!\n";
}

// Delete Department
void Department::deleteDepartment() {
    departmentID = 0;
    departmentName = "";
    departmentCode = "";
    description = "";
    officeLocation = "";

    cout << "\nDepartment deleted successfully!\n";
}
