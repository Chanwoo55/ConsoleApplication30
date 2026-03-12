#pragma once
#include <iostream>
#include <string>
using namespace std;

class Zanyatie {
private:
    string predmet;
    string den;
    string vremya;
    string audIToriya; 

public:
    Zanyatie(const string& predmetName, const string& day,
        const string& time, const string& room);

    void pokazat(int index) const;
    string getPredmet() const;
    string getDen() const;
    string getVremya() const;
    string getAuditoriya() const;
};
