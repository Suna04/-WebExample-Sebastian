//
// Created by Sebastian Stiller on 17.02.26.
//

#include "../include/Person.h"
#include <iostream>

using namespace std;

static int PERSON_COUNTER = 0;

Person::Person(string username, string name, string nachname, string geburtstag) {
    this->name = name;
    this->nachname = nachname;
    this->username = username;
    this->geburtstag = geburtstag;
    PERSON_COUNTER++;
}

Person::~Person() {
    cout << "zerstöre user " << this->username << endl;
}

string Person::getNachname() {
    return this->nachname;
}

string Person::getName() {
    return this->name;
}

string Person::getUsername() {
    return this->username;
}

void Person::ausgabe() {
    cout << this->name << " " << this->nachname << endl;
}
