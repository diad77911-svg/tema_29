#ifndef COLLEAGUE_H
#define COLLEAGUE_H

#include "Contact.h"
#include <string>
#include <iostream>

class Colleague : public Contact {
private:
    std::string orgName;
    std::string address;
    std::string phone;
    std::string contactPerson;
public:
    Colleague(const std::string& orgName, const std::string& address,
        const std::string& phone, const std::string& contactPerson);
    void show() const override;

    std::string getOrgName() const;
    void setOrgName(const std::string& o);
    std::string getAddress() const;
    void setAddress(const std::string& a);
    std::string getPhone() const;
    void setPhone(const std::string& p);
    std::string getContactPerson() const;
    void setContactPerson(const std::string& cp);
};

#endif