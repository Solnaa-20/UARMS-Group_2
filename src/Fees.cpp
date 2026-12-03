#include "Fees.h"
#include <algorithm>
#include <cstdio>

vector<Fees> Fees::feeList;
int Fees::nextID = 3001;

// Constructors
Fees::Fees() {
    feeID = 0;
    studentID = 0;
    totalFees = 0.0;
    amountPaid = 0.0;
    feeType = "";
    paymentStatus = "Unpaid";
    paymentDate = "";
    dueDate = "";
}

Fees::Fees(int fID, int sID, double total, double paid, string type, string status, string payDate, string dDate) {
    feeID = fID;
    studentID = sID;
    totalFees = total;
    amountPaid = paid;
    feeType = type;
    paymentStatus = status;
    paymentDate = payDate;
    dueDate = dDate;
}

// Setters
void Fees::setFeeID(int id) { feeID = id; }
void Fees::setStudentID(int id) { studentID = id; }
void Fees::setTotalFees(double total) { totalFees = total; }
void Fees::setAmountPaid(double paid) { amountPaid = paid; }
void Fees::setFeeType(string type) { feeType = type; }
void Fees::setPaymentStatus(string status) { paymentStatus = status; }
void Fees::setPaymentDate(string date) { paymentDate = date; }
void Fees::setDueDate(string date) { dueDate = date; }

// Getters
int Fees::getFeeID() const { return feeID; }
int Fees::getStudentID() const { return studentID; }
double Fees::getTotalFees() const { return totalFees; }
double Fees::getAmountPaid() const { return amountPaid; }
double Fees::checkBalance() const { return totalFees - amountPaid; }
string Fees::getFeeType() const { return feeType; }
string Fees::getPaymentStatus() const { return paymentStatus; }
string Fees::getPaymentDate() const { return paymentDate; }
string Fees::getDueDate() const { return dueDate; }

// Create
bool Fees::addFee(Fees newFee) {
    newFee.setFeeID(nextID++);
    feeList.push_back(newFee);
    return true;
}

// Update
bool Fees::updateFee(Fees updatedFee) {
    for (auto& f : feeList) {
        if (f.getFeeID() == updatedFee.getFeeID()) {
            f.setStudentID(updatedFee.getStudentID());
            f.setTotalFees(updatedFee.getTotalFees());
            f.setAmountPaid(updatedFee.getAmountPaid());
            f.setFeeType(updatedFee.getFeeType());
            f.setPaymentStatus(updatedFee.getPaymentStatus());
            f.setPaymentDate(updatedFee.getPaymentDate());
            f.setDueDate(updatedFee.getDueDate());
            return true;
        }
    }
    return false;
}

// Delete
bool Fees::deleteFee(int id) {
    for (auto it = feeList.begin(); it != feeList.end(); ++it) {
        if (it->getFeeID() == id) {
            feeList.erase(it);
            return true;
        }
    }
    return false;
}

// Read All
vector<Fees> Fees::getAllFees() {
    return feeList;
}

// Search by Fee ID, Student ID, Fee Type, Status, or Dates
vector<Fees> Fees::searchFees(const string& keyword) {
    if (keyword.empty()) return feeList;

    vector<Fees> results;
    string lowerKey = keyword;
    transform(lowerKey.begin(), lowerKey.end(), lowerKey.begin(), ::tolower);

    for (const auto& f : feeList) {
        string combined = to_string(f.getFeeID()) + " " + to_string(f.getStudentID()) + " " +
            f.getFeeType() + " " + f.getPaymentStatus() + " " +
            f.getPaymentDate() + " " + f.getDueDate();
        transform(combined.begin(), combined.end(), combined.begin(), ::tolower);

        if (combined.find(lowerKey) != string::npos) {
            results.push_back(f);
        }
    }
    return results;
}