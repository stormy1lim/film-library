#include <iostream>
#include <string>
#include <vector>
#include "FilmLibrary.h"
using namespace std;

void showMenu() {
    cout << "\nФильмы" << endl;
    cout << "1. Добавить фильм" << endl;
    cout << "2. Показать все фильмы" << endl;
    cout << "3. Найти фильм по названию" << endl;
    cout << "4. Удалить фильм" << endl;
    cout << "5. Сортировать фильмы" << endl;
    cout << "6. Выйти" << endl;
    cout << "Выберите пункт: ";
}

void showSortMenu() {
    cout << "\nСоритровка" << endl;
    cout << "1. По году выпуска" << endl;
    cout << "2. По названию" << endl;
    cout << "3. По рейтингу" << endl;
    cout << "Выберите: ";
}

int main() {
    setlocale(LC_ALL, "Russian");
    FilmLibrary library;
    int choice;

    while (true) {
        showMenu();
        cin >> choice;

        if (choice == 1) {
            string title;
            int year;
            double rating;

            cout << "Введите название фильма: ";
            cin >> title;
            cout << "Введите год выпуска: ";
            cin >> year;
            cout << "Введите рейтинг (0-10): ";
            cin >> rating;

            if (rating >= 0 && rating <= 10) {
                Film newFilm(title, year, rating);
                library.addFilm(newFilm);
            }
            else {
                cout << "Рейтинг должен быть от 0 до 10!" << endl;
            }
        }
        else if (choice == 2) {
            library.showAll();
        }
        else if (choice == 3) {
            if (library.films.empty() == true) {
                cout << "Фильмов нет." << endl;
            }
            else {
                string name;
                cout << "Введите название фильма: ";
                cin >> name;
                library.findFilm(name);
            }
        }
        else if (choice == 4) {
            if (library.films.empty() == true) {
                cout << "Фильмов нет." << endl;
            }
            else {
                library.showAll();
                int index;
                cout << "Номер фильма для удаления: ";
                cin >> index;
                library.deleteFilm(index);
            }
        }
        else if (choice == 5) {
            if (library.films.empty() == true) {
                cout << "Фильмов нет." << endl;
            }
            else {
                showSortMenu();
                int sortChoice;
                cin >> sortChoice;

                if (sortChoice == 1) {
                    library.sortByYear();
                    library.showAll();
                }
                else if (sortChoice == 2) {
                    library.sortByName();
                    library.showAll();
                }
                else if (sortChoice == 3) {
                    library.sortByRating();
                    library.showAll();
                }
                else {
                    cout << "Неверный выбор." << endl;
                }
            }
        }
        else if (choice == 6) {
            cout << "Выход" << endl;
            break;
        }
        else {
            cout << "Неверно. Попробуйте снова." << endl;
        }
    }

    return 0;
}