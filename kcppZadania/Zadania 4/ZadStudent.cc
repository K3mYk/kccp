#include "../Include/ZadStudent.h"
#include <iostream>
#include <algorithm>

using namespace std;

bool ZadStudent::dodaj(const Student& s) {
    if (s.imie.empty() || s.nazwisko.empty()) {
        return false;
    }
    if (znajdz(s.indeks) != nullptr) {
        return false;
    }
    studenci_.push_back(s);
    return true;
}

bool ZadStudent::usun(int indeks) {
    auto it = remove_if(studenci_.begin(), studenci_.end(),
        [indeks](const Student& s) { return s.indeks == indeks; });
    if (it == studenci_.end()) {
        return false;
    }
    studenci_.erase(it, studenci_.end());
    return true;
}

void ZadStudent::wyswietl() const {
    for (const auto& s : studenci_) {
        cout << s.imie << " " << s.nazwisko << " " << s.indeks << endl;
    }
    cout << "-------------------" << endl;
}

void ZadStudent::sortujAlfabetycznie() {
    sort(studenci_.begin(), studenci_.end(),
        [](const Student& a, const Student& b) {
            if (a.nazwisko != b.nazwisko) return a.nazwisko < b.nazwisko;
            return a.imie < b.imie;
        });
}

const Student* ZadStudent::znajdz(int indeks) const {
    for (const auto& s : studenci_) {
        if (s.indeks == indeks) return &s;
    }
    return nullptr;
}

void ZadStudent::uruchom() {
    studenci_.clear();

    dodaj({"Anna", "Kowalska", 12345});
    dodaj({"Jan", "Nowak", 12346});
    dodaj({"Piotr", "Abacki", 12347});
    dodaj({"", "Bezimienny", 12348});
    dodaj({"Maria", "Nowak", 12346});

    cout << "Lista poczatkowa:" << endl;
    wyswietl();

    cout << "Po sortowaniu:" << endl;
    sortujAlfabetycznie();
    wyswietl();

    int szukany = 12346;
    const Student* znaleziony = znajdz(szukany);
    if (znaleziony) {
        cout << "Znaleziono: " << znaleziony->imie << " " << znaleziony->nazwisko << endl;
    }

    usun(szukany);
    cout << "Po usunieciu studenta z indeksem " << szukany << ":" << endl;
    wyswietl();
}