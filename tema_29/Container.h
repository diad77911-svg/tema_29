#ifndef CONTAINER_H
#define CONTAINER_H

#include <vector>
#include "Contact.h"

class Container {
private:
    std::vector<Contact*> contacts;
public:
    Container();
    ~Container();

    void addContact(Contact* contact);
    bool removeContact(size_t index);
    Contact* getContact(size_t index) const;
    size_t size() const;
    void clear();
    void showAll() const;

    std::vector<size_t> searchBySurname(const std::string& surname) const;
    std::vector<size_t> searchByPhone(const std::string& phone) const;
    std::vector<size_t> searchByOrgName(const std::string& orgName) const;
};

#endif