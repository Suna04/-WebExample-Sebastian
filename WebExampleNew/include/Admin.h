//
// Created by Sebastian Stiller on 17.02.26.
//

#ifndef WEBEXAMPLE_ADMIN_H
#define WEBEXAMPLE_ADMIN_H

#include "Person.h"

class Admin : public Person {
    string notfallnummer;
    Admin();
public:
    static Admin* getAdmin();
    void loeschen(string username);
    void freigeben(string username);
};


#endif //WEBEXAMPLE_ADMIN_H