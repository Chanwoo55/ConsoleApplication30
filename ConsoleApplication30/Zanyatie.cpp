#include "Zanyatie.h"

Zanyatie::Zanyatie(const string& predmetName, const string& day,
    const string& time, const string& room)
    : predmet(predmetName), den(day), vremya(time), audIToriya(room) {
}

void Zanyatie::pokazat(int index) const {
    cout << index << ". ";
    cout << "Предмет: " << predmet << " ";
    cout << "День: " << den << " ";
    cout << "Время: " << vremya << " ";
    cout << "Аудитория: " << audIToriya << endl;
}

string Zanyatie::getPredmet() const {
    return predmet;
}

string Zanyatie::getDen() const {
    return den;
}

string Zanyatie::getVremya() const {
    return vremya;
}

string Zanyatie::getAuditoriya() const {
    return audIToriya;
}
