#include "Person_.h"

Person::Person(const std::string& surname, const std::string& address, const std::string& phone)
    : surname(surname), address(address), phone(phone) {
}

void Person::show() const {
    std::cout << "\n=== Персона ===" << std::endl;
    std::cout << "Прізвище: " << surname << std::endl;
    std::cout << "Адреса: " << address << std::endl;
    std::cout << "Телефон: " << phone << std::endl;
}

std::string Person::getSurname() const { return surname; }
void Person::setSurname(const std::string& s) { surname = s; }
std::string Person::getAddress() const { return address; }
void Person::setAddress(const std::string& a) { address = a; }
std::string Person::getPhone() const { return phone; }
void Person::setPhone(const std::string& p) { phone = p; }