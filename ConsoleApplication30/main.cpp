#include "Zanyatie.h"
#include <vector>
#include <limits>
#include <algorithm>
#include <cctype>
using namespace std;
vector<Zanyatie> raspisanie;
void pokazatMenu() {
    cout << "\nМОЕ РАСПИСАНИЕ" << endl;
    cout << "1. Добавить занятие" << endl;
    cout << "2. Показать все" << endl;
    cout << "3. Найти по дню" << endl;
    cout << "4. Найти по предмету" << endl;
    cout << "5. Удалить занятие" << endl;
    cout << "0. Выход" << endl;
}
string vNizhniyRegistr(string str) {
    transform(str.begin(), str.end(), str.begin(),
        [](unsigned char c) { return tolower(c); });
    return str;
}
void dobavit() {
    string predmet, den, vremya, auditoriya;

    cout << "Название предмета: ";
    cin.ignore();
    getline(cin, predmet);

    cout << "День недели: ";
    getline(cin, den);

    cout << "Время: ";
    getline(cin, vremya);

    cout << "Аудитория: ";
    getline(cin, auditoriya);

    raspisanie.push_back(Zanyatie(predmet, den, vremya, auditoriya));
    cout << "Занятие добавлено" << endl;
}

void pokazatVse() {
    cout << "\nВСЕ ЗАНЯТИЯ" << endl;
    if (raspisanie.empty()) {
        cout << "Расписание пустое" << endl;
        return;
    }

    for (int i = 0; i < raspisanie.size(); i++) {
        raspisanie[i].pokazat(i + 1);
    }
}

void poiskPoDny() {
    if (raspisanie.empty()) {
        cout << "Расписание пустое" << endl;
        return;
    }

    string den;
    cout << "Какой день ищем? ";
    cin.ignore();
    getline(cin, den);

    cout << "\nЗАНЯТИЯ В " << den << endl;
    bool naydeno = false;

    for (int i = 0; i < raspisanie.size(); i++) {
        if (vNizhniyRegistr(raspisanie[i].getDen()) == vNizhniyRegistr(den)) {
            raspisanie[i].pokazat(i + 1);
            naydeno = true;
        }
    }
    if (!naydeno) {
        cout << "В этот день занятий нет" << endl;
    }
}
void poiskPoPredmetu() {
    if (raspisanie.empty()) {
        cout << "Расписание пустое" << endl;
        return;
    }
    string predmet;
    cout << "Название предмета: ";
    cin.ignore();
    getline(cin, predmet);

    string predmetLow = vNizhniyRegistr(predmet);

    cout << "\nРЕЗУЛЬТАТЫ ПОИСКА" << endl;
    bool naydeno = false;

    for (int i = 0; i < raspisanie.size(); i++) {
        string itemLow = vNizhniyRegistr(raspisanie[i].getPredmet());
        if (itemLow.find(predmetLow) != string::npos) {
            raspisanie[i].pokazat(i + 1);
            naydeno = true;
        }
    }

    if (!naydeno) {
        cout << "Таких предметов нет" << endl;
    }
}

void udalit() {
    if (raspisanie.empty()) {
        cout << "Расписание пустое" << endl;
        return;
    }
    pokazatVse();

    int nomer;
    cout << "Номер занятия для удаления: ";

    if (!(cin >> nomer) || nomer < 1 || nomer > raspisanie.size()) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Неправильный номер" << endl;
        return;
    }

    raspisanie.erase(raspisanie.begin() + (nomer - 1));
    cout << "Удалено" << endl;
}

int main() {
    setlocale(LC_ALL, "Russian");

    bool rabotaem = true;

    while (rabotaem) {
        pokazatMenu();
        int vibor;

        if (!(cin >> vibor)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Ошибка введите число" << endl;
            continue;
        }

        switch (vibor) {
        case 1:
            dobavit();
            break;
        case 2:
            pokazatVse();
            break;
        case 3:
            poiskPoDny();
            break;
        case 4:
            poiskPoPredmetu();
            break;
        case 5:
            udalit();
            break;
        case 0:
            rabotaem = false;
            cout << "Пока" << endl;
            break;
        default:
            cout << "Нет такого пункта" << endl;
            break;
        }
    }

    return 0;
}

