#pragma once
#ifndef ADMIN_H
#define ADMIN_H

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Admin {
private:
    int adminID;
    string role;
    string staffEmail;
    string username;
    string passwordHash;

    static vector<Admin> adminList;
    static int nextID;

public:
    // Constructor
    Admin();
    Admin(int id, string adminRole, string email, string user, string password);

    // Setters
    void setAdminID(int id);
    void setRole(string adminRole);
    void setStaffEmail(string email);
    void setUsername(string user);
    void setPasswordHash(string password);

    // Getters
    int getAdminID() const;
    string getRole() const;
    string getStaffEmail() const;
    string getUsername() const;
    string getPasswordHash() const;

    // Admin CRUD operations (ready to swap with DB queries later)
    static bool addAdmin(Admin newAdmin);
    static bool updateAdmin(Admin updatedAdmin);
    static bool deleteAdmin(int id);
    static vector<Admin> getAllAdmins();
    static vector<Admin> searchAdmins(const string& keyword);
    static string simpleHash(const string& password);
};

#endif