//
// Created by Sebastian Stiller on 17.02.26.
//

#ifndef WEBEXAMPLE_PERSON_H
#define WEBEXAMPLE_PERSON_H
#include <string>
using namespace std;

class Person {
    string username;
    string name;
    string nachname;
    string geburtstag;

public:
    Person(string username, string name, string nachname, string geburtstag);
    ~Person();

    string getName();
    string getNachname();
    string getUsername();

    void ausgabe();
};


#endif //WEBEXAMPLE_PERSON_H