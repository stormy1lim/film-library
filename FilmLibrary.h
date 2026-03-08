#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Film {
public:
    string title;
    int year;
    double rating;

    Film(string t, int y, double r) {
        title = t;
        year = y;
        rating = r;
    }

    void printInfo() {
        cout << "Название: " << title << endl;
        cout << "Год выпуска: " << year << endl;
        cout << "Рейтинг: " << rating << "/10" << endl;
    }
};

class FilmLibrary {
public:
    vector<Film> films;

    void addFilm(Film f) {
        films.push_back(f);
        cout << "Фильм добавлен!" << endl;
    }

    void showAll() {
        if (films.empty() == true) {
            cout << "Фильмов нет." << endl;
        }
        else {
            cout << "\nВСЕ ФИЛЬМЫ:" << endl;
            for (int i = 0; i < films.size(); i++) {
                cout << "[" << i << "] ";
                films[i].printInfo();
                cout << "-------------" << endl;
            }
        }
    }

    void findFilm(string name) {
        bool found = false;
        for (int i = 0; i < films.size(); i++) {
            if (films[i].title == name) {
                cout << "\nНайден фильм:" << endl;
                films[i].printInfo();
                found = true;
                break;
            }
        }
        if (found == false) {
            cout << "Фильм \"" << name << "\" не найден." << endl;
        }
    }

    void deleteFilm(int index) {
        if (index >= 0 && index < films.size()) {
            vector<Film> newList;
            for (int i = 0; i < films.size(); i++) {
                if (i != index) {
                    newList.push_back(films[i]);
                }
            }
            films = newList;
            cout << "Фильм удален!" << endl;
        }
        else {
            cout << "Неверный номер." << endl;
        }
    }

    void sortByYear() {
        for (int i = 0; i < films.size() - 1; i++) {
            for (int j = 0; j < films.size() - i - 1; j++) {
                if (films[j].year > films[j + 1].year) {
                    Film temp = films[j];
                    films[j] = films[j + 1];
                    films[j + 1] = temp;
                }
            }
        }
        cout << "Отсортировано по году!" << endl;
    }

    void sortByName() {
        for (int i = 0; i < films.size() - 1; i++) {
            for (int j = 0; j < films.size() - i - 1; j++) {
                if (films[j].title > films[j + 1].title) {
                    Film temp = films[j];
                    films[j] = films[j + 1];
                    films[j + 1] = temp;
                }
            }
        }
        cout << "Отсортировано по названию!" << endl;
    }

    void sortByRating() {
        for (int i = 0; i < films.size() - 1; i++) {
            for (int j = 0; j < films.size() - i - 1; j++) {
                if (films[j].rating < films[j + 1].rating) {
                    Film temp = films[j];
                    films[j] = films[j + 1];
                    films[j + 1] = temp;
                }
            }
        }
        cout << "Отсортировано по рейтингу!" << endl;
    }
};