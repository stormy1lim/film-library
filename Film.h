#include <string>
#include <iostream>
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