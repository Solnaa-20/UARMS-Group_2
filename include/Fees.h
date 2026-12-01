#pragma once

#pragma once
#ifndef FEES_H
#define FEES_H

#include <iostream>
#include <string>
using namespace std;

class Fees {
private:
    int feeID;
    int studentID;
    double totalFees;
    double amountPaid;
    string feeType;
    string paymentStatus;
    string paymentDate;
    string dueDate;

public:
    // Constructor
    Fees();

    // Setters
    void setFeeID(int id);
    void setStudentID(int id);
    void setTotalFees(double total);
    void setAmountPaid(double paid);
    void setFeeType(string type);
    void setPaymentStatus(string status);
    void setPaymentDate(string date);
    void setDueDate(string date);

    // Getters
    int getFeeID();
    int getStudentID();
    double getTotalFees();
    double getAmountPaid();
    double checkBalance();
    string getFeeType();
    string getPaymentStatus();
    string getPaymentDate();
    string getDueDate();

    // Fees management
    void recordPayment(double amount);
    void viewFees();
    void updateFees();
};

#endif
