#include "Container.h"
#include "Person_.h"
#include "Colleague.h"
#include "Friend.h"
#include <iostream>
#include <typeinfo>

Container::Container() {}

Container::~Container() {
    clear();
}

void Container::addContact(Contact* contact) {
    contacts.push_back(contact);
}

bool Container::removeContact(size_t index) {
    if (index >= contacts.size()) return false;
    delete contacts[index];
    contacts.erase(contacts.begin() + index);
    return true;
}

Contact* Container::getContact(size_t index) const {
    if (index >= contacts.size()) return nullptr;
    return contacts[index];
}

size_t Container::size() const {
    return contacts.size();
}

void Container::clear() {
    for (Contact* c : contacts) {
        delete c;
    }
    contacts.clear();
}

void Container::showAll() const {
    if (contacts.empty()) {
        std::cout << "Телефонний довідник порожній." << std::endl;
        return;
    }
    for (size_t i = 0; i < contacts.size(); ++i) {
        std::cout << "\n[" << i + 1 << "]";
        contacts[i]->show();
    }
}

std::vector<size_t> Container::searchBySurname(const std::string& surname) const {
    std::vector<size_t> result;
    for (size_t i = 0; i < contacts.size(); ++i) {
        Person* person = dynamic_cast<Person*>(contacts[i]);
        if (person && person->getSurname() == surname) {
            result.push_back(i);
            continue;
        }
        Friend* fr = dynamic_cast<Friend*>(contacts[i]);
        if (fr && fr->getSurname() == surname) {
            result.push_back(i);
        }
    }
    return result;
}

std::vector<size_t> Container::searchByPhone(const std::string& phone) const {
    std::vector<size_t> result;
    for (size_t i = 0; i < contacts.size(); ++i) {
        Person* person = dynamic_cast<Person*>(contacts[i]);
        if (person && person->getPhone() == phone) {
            result.push_back(i);
            continue;
        }
        Colleague* colleague = dynamic_cast<Colleague*>(contacts[i]);
        if (colleague && colleague->getPhone() == phone) {
            result.push_back(i);
            continue;
        }
        Friend* fr = dynamic_cast<Friend*>(contacts[i]);
        if (fr && fr->getPhone() == phone) {
            result.push_back(i);
        }
    }
    return result;
}

std::vector<size_t> Container::searchByOrgName(const std::string& orgName) const {
    std::vector<size_t> result;
    for (size_t i = 0; i < contacts.size(); ++i) {
        Colleague* colleague = dynamic_cast<Colleague*>(contacts[i]);
        if (colleague && colleague->getOrgName() == orgName) {
            result.push_back(i);
        }
    }
    return result;
}