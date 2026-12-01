
#pragma once
#ifndef ADMIN_H
#define ADMIN_H

#include <iostream>
#include <string>
using namespace std;

class Admin {
private:
    int adminID;
    string role;
    string staffEmail;
    string username;
    string passwordHash;

public:
    // Constructor
    Admin();

    // Setters
    void setAdminID(int id);
    void setRole(string adminRole);
    void setStaffEmail(string email);
    void setUsername(string user);
    void setPasswordHash(string password);

    // Getters
    int getAdminID();
    string getRole();
    string getStaffEmail();
    string getUsername();
    string getPasswordHash();

    // Admin management
    void addStudent();
    void updateStudent();
    void deleteStudent();
};

#endif
