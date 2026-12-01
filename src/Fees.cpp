
#include "Fees.h"
#include <limits>
using namespace std;

// Constructor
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

// Setters
void Fees::setFeeID(int id) {
    feeID = id;
}

void Fees::setStudentID(int id) {
    studentID = id;
}

void Fees::setTotalFees(double total) {
    totalFees = total;
}

void Fees::setAmountPaid(double paid) {
    amountPaid = paid;
}

void Fees::setFeeType(string type) {
    feeType = type;
}

void Fees::setPaymentStatus(string status) {
    paymentStatus = status;
}

void Fees::setPaymentDate(string date) {
    paymentDate = date;
}

void Fees::setDueDate(string date) {
    dueDate = date;
}

// Getters
int Fees::getFeeID() {
    return feeID;
}

int Fees::getStudentID() {
    return studentID;
}

double Fees::getTotalFees() {
    return totalFees;
}

double Fees::getAmountPaid() {
    return amountPaid;
}

double Fees::checkBalance() {
    return totalFees - amountPaid;
}

string Fees::getFeeType() {
    return feeType;
}

string Fees::getPaymentStatus() {
    return paymentStatus;
}

string Fees::getPaymentDate() {
    return paymentDate;
}

string Fees::getDueDate() {
    return dueDate;
}

// Record Payment
void Fees::recordPayment(double amount) {
    if (amount <= 0) {
        cout << "\nInvalid payment amount.\n";
        return;
    }

    if (amount > checkBalance()) {
        cout << "\nPayment exceeds outstanding balance.\n";
        return;
    }

    amountPaid += amount;

    if (amountPaid == totalFees) {
        paymentStatus = "Paid";
    }
    else {
        paymentStatus = "Partially Paid";
    }

    cout << "\nPayment recorded successfully!\n";
    cout << "Amount Paid: " << amountPaid << endl;
    cout << "Outstanding Balance: " << checkBalance() << endl;
}

// View Fees
void Fees::viewFees() {
    cout << "\n--- Student Fee Details ---\n";
    cout << "Fee ID: " << feeID << endl;
    cout << "Student ID: " << studentID << endl;
    cout << "Total Fees: " << totalFees << endl;
    cout << "Amount Paid: " << amountPaid << endl;
    cout << "Outstanding Balance: " << checkBalance() << endl;
    cout << "Fee Type: " << feeType << endl;
    cout << "Payment Status: " << paymentStatus << endl;
    cout << "Payment Date: " << paymentDate << endl;
    cout << "Due Date: " << dueDate << endl;
}

// Update Fees
void Fees::updateFees() {
    cout << "\nEnter New Total Fees: ";
    cin >> totalFees;

    cout << "Enter New Fee Type: ";
    getline(cin >> ws, feeType);

    cout << "Enter New Due Date (YYYY-MM-DD): ";
    getline(cin, dueDate);

    if (amountPaid >= totalFees) {
        paymentStatus = "Paid";
    }
    else if (amountPaid > 0) {
        paymentStatus = "Partially Paid";
    }
    else {
        paymentStatus = "Unpaid";
    }

    cout << "\nFee details updated successfully!\n";
}
