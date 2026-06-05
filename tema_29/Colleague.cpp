#include "Colleague.h"

Colleague::Colleague(const std::string& orgName, const std::string& address,
    const std::string& phone, const std::string& contactPerson)
    : orgName(orgName), address(address), phone(phone), contactPerson(contactPerson) {
}

void Colleague::show() const {
    std::cout << "\n=== Колега ===" << std::endl;
    std::cout << "Організація: " << orgName << std::endl;
    std::cout << "Адреса: " << address << std::endl;
    std::cout << "Телефон: " << phone << std::endl;
    std::cout << "Контактна особа: " << contactPerson << std::endl;
}

std::string Colleague::getOrgName() const { return orgName; }
void Colleague::setOrgName(const std::string& o) { orgName = o; }
std::string Colleague::getAddress() const { return address; }
void Colleague::setAddress(const std::string& a) { address = a; }
std::string Colleague::getPhone() const { return phone; }
void Colleague::setPhone(const std::string& p) { phone = p; }
std::string Colleague::getContactPerson() const { return contactPerson; }
void Colleague::setContactPerson(const std::string& cp) { contactPerson = cp; }