#ifndef PERSON_H
#define PERSON_H

#include "Contact.h"
#include <string>
#include <iostream>

class Person : public Contact {
private:
    std::string surname;
    std::string address;
    std::string phone;
public:
    Person(const std::string& surname, const std::string& address, const std::string& phone);
    void show() const override;

    std::string getSurname() const;
    void setSurname(const std::string& s);
    std::string getAddress() const;
    void setAddress(const std::string& a);
    std::string getPhone() const;
    void setPhone(const std::string& p);
};

#endif