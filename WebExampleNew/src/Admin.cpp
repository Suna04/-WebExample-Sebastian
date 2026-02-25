//
// Created by Sebastian Stiller on 17.02.26.
//

#include "../include/Admin.h"

#include "../include/WebGUI.h"

static Admin *INSTANCE = NULL;

Admin::Admin() : Person("admin", "sebastian", "stiller", "31.10.1985") {
    this->notfallnummer = "+49179 140 68 58";
}

Admin* Admin::getAdmin() {
    if (INSTANCE == NULL) {
        INSTANCE = new Admin();
    }
    return INSTANCE;
}

void Admin::loeschen(string username) {
    WEBGUI::getWEBGUI()->loeschen(username);
}

void Admin::freigeben(string username) {
    WEBGUI::getWEBGUI()->freigabe(username);
}
