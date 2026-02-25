//
// Created by Sebastian Stiller on 17.02.26.
//

#ifndef WEBEXAMPLE_WEBGUI_H
#define WEBEXAMPLE_WEBGUI_H

#include "Admin.h"
#include "User.h"
#include <vector>

class User;

using namespace std;

class WEBGUI {
    WEBGUI();

    vector<User> gespeicherteNutzer;

    void freigabe(string username);
    void loeschen(string username);
public:
    bool login(string username, string password);
    void registrierung(string username, string password);

    friend class Admin;

    static WEBGUI* getWEBGUI();
};


#endif //WEBEXAMPLE_WEBGUI_H