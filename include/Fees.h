#pragma once
#ifndef FEES_H
#define FEES_H

#include <iostream>
#include <string>
#include <vector>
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

    static vector<Fees> feeList;
    static int nextID;

public:
    // Constructors
    Fees();
    Fees(int fID, int sID, double total, double paid, string type, string status, string payDate, string dDate);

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
    int getFeeID() const;
    int getStudentID() const;
    double getTotalFees() const;
    double getAmountPaid() const;
    double checkBalance() const;
    string getFeeType() const;
    string getPaymentStatus() const;
    string getPaymentDate() const;
    string getDueDate() const;

    // Fees CRUD operations (ready to swap with DB queries later)
    static bool addFee(Fees newFee);
    static bool updateFee(Fees updatedFee);
    static bool deleteFee(int id);
    static vector<Fees> getAllFees();
    static vector<Fees> searchFees(const string& keyword);
};

#endif