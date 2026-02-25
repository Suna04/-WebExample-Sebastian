//
// Created by Sebastian Stiller on 17.02.26.
//

#include "../include/WebGUI.h"
#include <iostream>

using namespace std;

static WEBGUI *INSTANCE = NULL;

WEBGUI::WEBGUI() {

}

WEBGUI* WEBGUI::getWEBGUI() {
    if (INSTANCE == NULL) {
        INSTANCE = new WEBGUI();
    }
    return INSTANCE;
}

void WEBGUI::registrierung(string username, string password) {
    User neuerNutzer("", "", username, "", password);
    this->gespeicherteNutzer.push_back(neuerNutzer);
}

bool WEBGUI::login(string username, string password) {
    bool result = false;

    for (int i = 0; i < this->gespeicherteNutzer.size(); i++) {
        User u = this->gespeicherteNutzer[i];
        if (u.getUsername() == username) {
            if (u.passwort == password) {
                result = u.freigegeben;
            }
        }
    }

    if (result) {
        cout << "login erfolgreich" << endl;
    } else {
        cout << "fehlgeschlagen" << endl;
    }

    return result;
}

void WEBGUI::loeschen(string username) {
    for (std::vector<User>::iterator i = this->gespeicherteNutzer.begin(); i != this->gespeicherteNutzer.end(); i++) {
        if (i->getUsername() == username) {
            this->gespeicherteNutzer.erase(i);
            break;
        }
    }
}

void WEBGUI::freigabe(string username) {
    for (std::vector<User>::iterator i = this->gespeicherteNutzer.begin(); i != this->gespeicherteNutzer.end(); i++) {
        if (i->getUsername() == username) {
            i->freigegeben = true;
            break;
        }
    }
}
