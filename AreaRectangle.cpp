// AreaRectangle.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>   
#include <limits>  

using namespace std;

class Rectangle {
private:
    double width;
    double height;

public:
    Rectangle(double w = 1, double h = 1) {
        if (w <= 0 || h <= 0) {
            throw invalid_argument("Laturile trebuie sa fie pozitive.");
        }
        width = w;
        height = h;
    }

    double getWidth() const { return width; }
    double getHeight() const { return height; }

    double getArea() const {
        return width * height;
    }

    double getPerimeter() const {
        return 2 * (width + height);
    }

    int comparePerimeter(const Rectangle& other) const {
        double diff = getPerimeter() - other.getPerimeter();
        if (fabs(diff) < 1e-9) return 0;
        return (diff < 0) ? -1 : 1;
    }

    int compareArea(const Rectangle& other) const {
        double diff = getArea() - other.getArea();
        if (fabs(diff) < 1e-9) return 0;
        return (diff < 0) ? -1 : 1;
    }
};

Rectangle readRectangle(const string& name) {
    double w, h;

    while (true) {
        cout << "Introdu " << name << " dreptunghi (latime inaltime): ";
        if (cin >> w >> h) {
            try {
                return Rectangle(w, h);
            }
            catch (const exception& ex) {
                cout << "Eroare: " << ex.what() << endl;
            }
        }
        else {
            cout << "Valori invalide! Reincearca.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

void printRectangle(const string& title, const Rectangle& r) {
    cout << "\n" << title << ":\n";
    cout << "  Latime = " << r.getWidth() << endl;
    cout << "  Inaltime = " << r.getHeight() << endl;
    cout << "  Arie = " << r.getArea() << endl;
    cout << "  Perimetru = " << r.getPerimeter() << endl;
}

int main() {
    cout << "=== Comparare doua dreptunghiuri ===\n\n";

    Rectangle r1 = readRectangle("primul");
    Rectangle r2 = readRectangle("al doilea");

    printRectangle("Primul dreptunghi", r1);
    printRectangle("Al doilea dreptunghi", r2);

    int cmpP = r1.comparePerimeter(r2);
    if (cmpP == 0)
        cout << "\nPerimetrele sunt egale.\n";
    else if (cmpP < 0)
        cout << "\nPrimul dreptunghi are perimetru mai mic.\n";
    else
        cout << "\nPrimul dreptunghi are perimetru mai mare.\n";

    int cmpA = r1.compareArea(r2);
    if (cmpA == 0)
        cout << "Ariile sunt egale.\n";
    else if (cmpA < 0)
        cout << "Primul dreptunghi are arie mai mica.\n";
    else
        cout << "Primul dreptunghi are arie mai mare.\n";

    cout << "\nApasa Enter pentru a iesi...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get(); 
    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
