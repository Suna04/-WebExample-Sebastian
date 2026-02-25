//
// Created by Sebastian Stiller on 17.02.26.
//

#ifndef WEBEXAMPLE_USER_H
#define WEBEXAMPLE_USER_H

#include "Person.h"
#include "WEBGUI.h"

class User : public Person {
    string passwort;
    bool freigegeben = false;
public:
    User(string name, string nachname, string username, string geburtsdatum, string passwort);
    friend class WEBGUI;
};


#endif //WEBEXAMPLE_USER_H