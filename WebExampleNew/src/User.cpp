//
// Created by Sebastian Stiller on 17.02.26.
//

#include "../include/User.h"

User::User(string name, string nachname, string username, string geburtsdatum, string passwort) : Person(username, name, nachname, geburtsdatum) {
    this->passwort = passwort;
}