// ComplexNumber.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <stdexcept>

class ComplexNumber {
private:
    double re;
    double im;

public:
    ComplexNumber(double real = 0.0, double imag = 0.0) : re(real), im(imag) {}

    double real() const { return re; }
    double imag() const { return im; }

    ComplexNumber operator+(const ComplexNumber& other) const {
        return ComplexNumber(re + other.re, im + other.im);
    }

    ComplexNumber operator*(const ComplexNumber& other) const {
        double newRe = re * other.re - im * other.im;
        double newIm = re * other.im + im * other.re;
        return ComplexNumber(newRe, newIm);
    }

    ComplexNumber conjugate() const {
        return ComplexNumber(re, -im);
    }

    double magnitude() const {
        return std::sqrt(re * re + im * im);
    }

    friend std::ostream& operator<<(std::ostream& os, const ComplexNumber& c) {
        os << c.re;
        if (c.im >= 0) os << " + " << c.im << "i";
        else           os << " - " << std::fabs(c.im) << "i";
        return os;
    }
};

ComplexNumber readComplex(const std::string& name) {
    double a, b;
    while (true) {
        std::cout << "Introdu partea reala si partea imaginara pentru " << name
            << " (ex: 3.5 -2.1): ";
        if (std::cin >> a >> b) {
            return ComplexNumber(a, b);
        }
        else {
            std::cout << "Input invalid! Reincearca.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
}

int main() {
    std::cout << "=== Operatii cu numere complexe ===\n\n";

    ComplexNumber z1 = readComplex("primul numar complex");
    ComplexNumber z2 = readComplex("al doilea numar complex");

    ComplexNumber sum = z1 + z2;
    ComplexNumber product = z1 * z2;

    std::cout << "\nPrimul numar complex:  " << z1 << '\n';
    std::cout << "Al doilea numar complex: " << z2 << '\n';
    std::cout << "\nSuma:    " << sum << '\n';
    std::cout << "Produs:  " << product << '\n';

    std::cout << "\nApasa Enter pentru a iesi...";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get();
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
