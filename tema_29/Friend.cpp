#include "Friend.h"

Friend::Friend(const std::string& surname, const std::string& address,
    const std::string& phone, const std::string& birthday)
    : surname(surname), address(address), phone(phone), birthday(birthday) {
}

void Friend::show() const {
    std::cout << "\n=== Друг ===" << std::endl;
    std::cout << "Прізвище: " << surname << std::endl;
    std::cout << "Адреса: " << address << std::endl;
    std::cout << "Телефон: " << phone << std::endl;
    std::cout << "Дата народження: " << birthday << std::endl;
}

std::string Friend::getSurname() const { return surname; }
void Friend::setSurname(const std::string& s) { surname = s; }
std::string Friend::getAddress() const { return address; }
void Friend::setAddress(const std::string& a) { address = a; }
std::string Friend::getPhone() const { return phone; }
void Friend::setPhone(const std::string& p) { phone = p; }
std::string Friend::getBirthday() const { return birthday; }
void Friend::setBirthday(const std::string& b) { birthday = b; }