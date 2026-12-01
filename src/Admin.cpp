
#include "Admin.h"

// Constructor
Admin::Admin() {
    adminID = 0;
    role = "";
    staffEmail = "";
    username = "";
    passwordHash = "";
}

// Setters
void Admin::setAdminID(int id) {
    adminID = id;
}

void Admin::setRole(string adminRole) {
    role = adminRole;
}

void Admin::setStaffEmail(string email) {
    staffEmail = email;
}

void Admin::setUsername(string user) {
    username = user;
}

void Admin::setPasswordHash(string password) {
    passwordHash = password;
}

// Getters
int Admin::getAdminID() {
    return adminID;
}

string Admin::getRole() {
    return role;
}

string Admin::getStaffEmail() {
    return staffEmail;
}

string Admin::getUsername() {
    return username;
}

string Admin::getPasswordHash() {
    return passwordHash;
}

// Add Student
void Admin::addStudent() {
    cout << "\nEnter Student ID: ";
    cin >> adminID;

    cout << "\nStudent details can be entered here.";
    cout << "\nStudent addition will be connected to the Student class later.\n";
}

// Update Student
void Admin::updateStudent() {
    cout << "\nEnter Student ID to update: ";
    cin >> adminID;

    cout << "\nStudent update will be connected to the Student class later.\n";
}

// Delete Student
void Admin::deleteStudent() {
    cout << "\nEnter Student ID to delete: ";
    cin >> adminID;

    cout << "\nStudent deletion will be connected to the Student class later.\n";
}
