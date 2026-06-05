#include <iostream>
#include <string>
#include <limits>
#include "Container.h"
#include "Person_.h"
#include "Colleague.h"
#include "Friend.h"

using namespace std;

void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void addPerson(Container& container) {
    string surname, address, phone;
    cout << "\n--- Додавання нової персони ---\n";
    cout << "Прізвище: "; getline(cin, surname);
    cout << "Адреса: "; getline(cin, address);
    cout << "Телефон: "; getline(cin, phone);
    container.addContact(new Person(surname, address, phone));
    cout << "Персону додано!\n";
}

void addColleague(Container& container) {
    string orgName, address, phone, contactPerson;
    cout << "\n--- Додавання нового колеги ---\n";
    cout << "Назва організації: "; getline(cin, orgName);
    cout << "Адреса: "; getline(cin, address);
    cout << "Телефон: "; getline(cin, phone);
    cout << "Контактна особа: "; getline(cin, contactPerson);
    container.addContact(new Colleague(orgName, address, phone, contactPerson));
    cout << "Колегу додано!\n";
}

void addFriend(Container& container) {
    string surname, address, phone, birthday;
    cout << "\n--- Додавання нового друга ---\n";
    cout << "Прізвище: "; getline(cin, surname);
    cout << "Адреса: "; getline(cin, address);
    cout << "Телефон: "; getline(cin, phone);
    cout << "Дата народження (ДД.ММ.РРРР): "; getline(cin, birthday);
    container.addContact(new Friend(surname, address, phone, birthday));
    cout << "Друга додано!\n";
}

void deleteContact(Container& container) {
    if (container.size() == 0) {
        cout << "Немає контактів для видалення.\n";
        return;
    }
    container.showAll();
    cout << "Введіть номер контакту для видалення: ";
    int index;
    cin >> index;
    clearInput();
    if (index < 1 || index > static_cast<int>(container.size())) {
        cout << "Невірний номер!\n";
        return;
    }
    if (container.removeContact(index - 1)) {
        cout << "Контакт видалено.\n";
    }
    else {
        cout << "Помилка видалення.\n";
    }
}

void editContact(Container& container) {
    if (container.size() == 0) {
        cout << "Немає контактів для редагування.\n";
        return;
    }
    container.showAll();
    cout << "Введіть номер контакту для редагування: ";
    int index;
    cin >> index;
    clearInput();
    if (index < 1 || index > static_cast<int>(container.size())) {
        cout << "Невірний номер!\n";
        return;
    }

    Contact* contact = container.getContact(index - 1);

    Person* person = dynamic_cast<Person*>(contact);
    if (person) {
        cout << "\nРедагування персони:\n";
        cout << "1. Прізвище (" << person->getSurname() << ")\n";
        cout << "2. Адреса (" << person->getAddress() << ")\n";
        cout << "3. Телефон (" << person->getPhone() << ")\n";
        cout << "Виберіть поле: ";
        int choice;
        cin >> choice;
        clearInput();
        string newValue;
        switch (choice) {
        case 1:
            cout << "Нове прізвище: "; getline(cin, newValue); person->setSurname(newValue); break;
        case 2:
            cout << "Нова адреса: "; getline(cin, newValue); person->setAddress(newValue); break;
        case 3:
            cout << "Новий телефон: "; getline(cin, newValue); person->setPhone(newValue); break;
        default: cout << "Невірний вибір.\n"; return;
        }
        cout << "Оновлено!\n";
        return;
    }

    Colleague* colleague = dynamic_cast<Colleague*>(contact);
    if (colleague) {
        cout << "\nРедагування колеги:\n";
        cout << "1. Організація (" << colleague->getOrgName() << ")\n";
        cout << "2. Адреса (" << colleague->getAddress() << ")\n";
        cout << "3. Телефон (" << colleague->getPhone() << ")\n";
        cout << "4. Контактна особа (" << colleague->getContactPerson() << ")\n";
        cout << "Виберіть поле: ";
        int choice;
        cin >> choice;
        clearInput();
        string newValue;
        switch (choice) {
        case 1:
            cout << "Нова організація: "; getline(cin, newValue); colleague->setOrgName(newValue); break;
        case 2:
            cout << "Нова адреса: "; getline(cin, newValue); colleague->setAddress(newValue); break;
        case 3:
            cout << "Новий телефон: "; getline(cin, newValue); colleague->setPhone(newValue); break;
        case 4:
            cout << "Нова контактна особа: "; getline(cin, newValue); colleague->setContactPerson(newValue); break;
        default: cout << "Невірний вибір.\n"; return;
        }
        cout << "Оновлено!\n";
        return;
    }

    Friend* fr = dynamic_cast<Friend*>(contact);
    if (fr) {
        cout << "\nРедагування друга:\n";
        cout << "1. Прізвище (" << fr->getSurname() << ")\n";
        cout << "2. Адреса (" << fr->getAddress() << ")\n";
        cout << "3. Телефон (" << fr->getPhone() << ")\n";
        cout << "4. Дата народження (" << fr->getBirthday() << ")\n";
        cout << "Виберіть поле: ";
        int choice;
        cin >> choice;
        clearInput();
        string newValue;
        switch (choice) {
        case 1:
            cout << "Нове прізвище: "; getline(cin, newValue); fr->setSurname(newValue); break;
        case 2:
            cout << "Нова адреса: "; getline(cin, newValue); fr->setAddress(newValue); break;
        case 3:
            cout << "Новий телефон: "; getline(cin, newValue); fr->setPhone(newValue); break;
        case 4:
            cout << "Нова дата народження: "; getline(cin, newValue); fr->setBirthday(newValue); break;
        default: cout << "Невірний вибір.\n"; return;
        }
        cout << "Оновлено!\n";
        return;
    }
}

void searchContacts(Container& container) {
    if (container.size() == 0) {
        cout << "Немає контактів для пошуку.\n";
        return;
    }
    cout << "\n--- Пошук ---\n";
    cout << "1. Пошук за прізвищем (Персона/Друг)\n";
    cout << "2. Пошук за номером телефону (всі типи)\n";
    cout << "3. Пошук за назвою організації (Колега)\n";
    cout << "Ваш вибір: ";
    int choice;
    cin >> choice;
    clearInput();

    string query;
    vector<size_t> results;

    switch (choice) {
    case 1:
        cout << "Введіть прізвище: "; getline(cin, query);
        results = container.searchBySurname(query);
        break;
    case 2:
        cout << "Введіть номер телефону: "; getline(cin, query);
        results = container.searchByPhone(query);
        break;
    case 3:
        cout << "Введіть назву організації: "; getline(cin, query);
        results = container.searchByOrgName(query);
        break;
    default:
        cout << "Невірний вибір.\n";
        return;
    }

    if (results.empty()) {
        cout << "Нічого не знайдено.\n";
    }
    else {
        cout << "\nЗнайдено " << results.size() << " контакт(ів):\n";
        for (size_t idx : results) {
            cout << "\n[" << idx + 1 << "]";
            container.getContact(idx)->show();
        }
    }
}

int main() {
    Container phonebook;
    int choice;

    do {
        cout << "\n========== ТЕЛЕФОННИЙ ДОВІДНИК ==========\n";
        cout << "1. Додати Персону\n";
        cout << "2. Додати Колегу\n";
        cout << "3. Додати Друга\n";
        cout << "4. Видалити контакт\n";
        cout << "5. Редагувати контакт\n";
        cout << "6. Пошук контактів\n";
        cout << "7. Показати всі контакти\n";
        cout << "0. Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;
        clearInput();

        switch (choice) {
        case 1: addPerson(phonebook); break;
        case 2: addColleague(phonebook); break;
        case 3: addFriend(phonebook); break;
        case 4: deleteContact(phonebook); break;
        case 5: editContact(phonebook); break;
        case 6: searchContacts(phonebook); break;
        case 7: phonebook.showAll(); break;
        case 0: cout << "До побачення!\n"; break;
        default: cout << "Невірний вибір. Спробуйте ще раз.\n";
        }
    } while (choice != 0);

    return 0;
}