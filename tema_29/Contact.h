#ifndef CONTACT_H
#define CONTACT_H

#include <iostream>
#include <string>

class Contact {
public:
    virtual void show() const = 0; 
    virtual ~Contact() {}
};

#endif