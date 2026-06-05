#ifndef FRIEND_H
#define FRIEND_H

#include "Contact.h"
#include <string>
#include <iostream>

class Friend : public Contact {
private:
    std::string surname;
    std::string address;
    std::string phone;
    std::string birthday; 
public:
    Friend(const std::string& surname, const std::string& address,
        const std::string& phone, const std::string& birthday);
    void show() const override;

    std::string getSurname() const;
    void setSurname(const std::string& s);
    std::string getAddress() const;
    void setAddress(const std::string& a);
    std::string getPhone() const;
    void setPhone(const std::string& p);
    std::string getBirthday() const;
    void setBirthday(const std::string& b);
};

#endif