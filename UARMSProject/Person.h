#pragma once
#include <string>

using namespace std;

class Person
{
protected:
    int personID;
    string firstName;
    string lastName;
    string email;
    string phone;

public:
    Person();

    Person(int id, string first, string last, string email, string phone);

    void setPersonID(int id);
    void setFirstName(string first);
    void setLastName(string last);
    void setEmail(string email);
    void setPhone(string phone);

    int getPersonID();
    string getFirstName();
    string getLastName();
    string getFullName();
    string getEmail();
    string getPhone();

    virtual ~Person();
};
