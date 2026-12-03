#include "Department.h"
#include <algorithm>

vector<Department> Department::departmentList;
int Department::nextID = 1;

// Constructors
Department::Department() {
    departmentID = 0;
    departmentName = "";
    departmentCode = "";
    description = "";
    officeLocation = "";
}

Department::Department(int id, string name, string code, string desc, string location) {
    departmentID = id;
    departmentName = name;
    departmentCode = code;
    description = desc;
    officeLocation = location;
}

// Setters
void Department::setDepartmentID(int id) { departmentID = id; }
void Department::setDepartmentName(string name) { departmentName = name; }
void Department::setDepartmentCode(string code) { departmentCode = code; }
void Department::setDescription(string desc) { description = desc; }
void Department::setOfficeLocation(string location) { officeLocation = location; }

// Getters
int Department::getDepartmentID() const { return departmentID; }
string Department::getDepartmentName() const { return departmentName; }
string Department::getDepartmentCode() const { return departmentCode; }
string Department::getDescription() const { return description; }
string Department::getOfficeLocation() const { return officeLocation; }

// Create
bool Department::addDepartment(Department newDept) {
    for (const auto& d : departmentList) {
        if (d.getDepartmentCode() == newDept.getDepartmentCode()) {
            return false; // Duplicate department code
        }
    }
    newDept.setDepartmentID(nextID++);
    departmentList.push_back(newDept);
    return true;
}

// Update
bool Department::updateDepartment(Department updatedDept) {
    for (auto& d : departmentList) {
        if (d.getDepartmentID() == updatedDept.getDepartmentID()) {
            d.setDepartmentName(updatedDept.getDepartmentName());
            d.setDepartmentCode(updatedDept.getDepartmentCode());
            d.setDescription(updatedDept.getDescription());
            d.setOfficeLocation(updatedDept.getOfficeLocation());
            return true;
        }
    }
    return false;
}

// Delete
bool Department::deleteDepartment(int id) {
    for (auto it = departmentList.begin(); it != departmentList.end(); ++it) {
        if (it->getDepartmentID() == id) {
            departmentList.erase(it);
            return true;
        }
    }
    return false;
}

// Read All
vector<Department> Department::getAllDepartments() {
    return departmentList;
}

// Search by ID, Name, Code, Location, or Description
vector<Department> Department::searchDepartments(const string& keyword) {
    if (keyword.empty()) return departmentList;

    vector<Department> results;
    string lowerKey = keyword;
    transform(lowerKey.begin(), lowerKey.end(), lowerKey.begin(), ::tolower);

    for (const auto& d : departmentList) {
        string combined = to_string(d.getDepartmentID()) + " " + d.getDepartmentName() + " " +
            d.getDepartmentCode() + " " + d.getOfficeLocation() + " " +
            d.getDescription();
        transform(combined.begin(), combined.end(), combined.begin(), ::tolower);

        if (combined.find(lowerKey) != string::npos) {
            results.push_back(d);
        }
    }
    return results;
}