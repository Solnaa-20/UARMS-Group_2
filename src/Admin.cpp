#include "Admin.h"
#include <algorithm>
#include <functional>

vector<Admin> Admin::adminList;
int Admin::nextID = 1001;

// Constructors
Admin::Admin() {
    adminID = 0;
    role = "";
    staffEmail = "";
    username = "";
    passwordHash = "";
}

Admin::Admin(int id, string adminRole, string email, string user, string password) {
    adminID = id;
    role = adminRole;
    staffEmail = email;
    username = user;
    passwordHash = password;
}

// Setters
void Admin::setAdminID(int id) { adminID = id; }
void Admin::setRole(string adminRole) { role = adminRole; }
void Admin::setStaffEmail(string email) { staffEmail = email; }
void Admin::setUsername(string user) { username = user; }
void Admin::setPasswordHash(string password) { passwordHash = password; }

// Getters
int Admin::getAdminID() const { return adminID; }
string Admin::getRole() const { return role; }
string Admin::getStaffEmail() const { return staffEmail; }
string Admin::getUsername() const { return username; }
string Admin::getPasswordHash() const { return passwordHash; }

// Basic password hash helper
string Admin::simpleHash(const string& password) {
    hash<string> hasher;
    return to_string(hasher(password));
}

// Create
bool Admin::addAdmin(Admin newAdmin) {
    // Prevent duplicate usernames
    for (const auto& a : adminList) {
        if (a.getUsername() == newAdmin.getUsername()) {
            return false;
        }
    }
    newAdmin.setAdminID(nextID++);
    adminList.push_back(newAdmin);
    return true;
}

// Update
bool Admin::updateAdmin(Admin updatedAdmin) {
    for (auto& a : adminList) {
        if (a.getAdminID() == updatedAdmin.getAdminID()) {
            a.setRole(updatedAdmin.getRole());
            a.setStaffEmail(updatedAdmin.getStaffEmail());
            a.setUsername(updatedAdmin.getUsername());
            if (!updatedAdmin.getPasswordHash().empty()) {
                a.setPasswordHash(updatedAdmin.getPasswordHash());
            }
            return true;
        }
    }
    return false;
}

// Delete
bool Admin::deleteAdmin(int id) {
    for (auto it = adminList.begin(); it != adminList.end(); ++it) {
        if (it->getAdminID() == id) {
            adminList.erase(it);
            return true;
        }
    }
    return false;
}

// Read All
vector<Admin> Admin::getAllAdmins() {
    return adminList;
}

// Search by ID, Username, Email, or Role
vector<Admin> Admin::searchAdmins(const string& keyword) {
    if (keyword.empty()) return adminList;

    vector<Admin> results;
    string lowerKey = keyword;
    transform(lowerKey.begin(), lowerKey.end(), lowerKey.begin(), ::tolower);

    for (const auto& a : adminList) {
        string combined = to_string(a.getAdminID()) + " " + a.getUsername() + " " +
            a.getStaffEmail() + " " + a.getRole();
        transform(combined.begin(), combined.end(), combined.begin(), ::tolower);

        if (combined.find(lowerKey) != string::npos) {
            results.push_back(a);
        }
    }
    return results;
}