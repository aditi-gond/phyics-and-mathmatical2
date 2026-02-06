//To find the roots of quadratic equation
#include<iostream>
#include<stdlib.h>
#include<cmath>
using namespace std;

int main() {
    system("clear");
    float a, b, c, D, m, n, re, img;
    cout<<"name: Aditi, roll no. 31621" <<endl;
    cout << "Enter the value of a(co-eff of x^2), b(co-eff of x^1), c(co-eff of x^0) of quadratic equation" << endl;
    cin >> a >> b >> c;

    while (a == 0) {
        cout << "a should not be zero, enter the correct value of a=" << endl;
        cin >> a;
    }

    D = b * b - (4 * a * c);
    cout << "The value of D=" << D << endl;

    if (D > 0) {
        cout << "The roots of quadratic equation are real and distinct" << endl;
        m = (-b + sqrt(D)) / (2 * a);
        n = (-b - sqrt(D)) / (2 * a);
        cout << "First root of quadratic equation=" << m << endl;
        cout << "Second root of quadratic equation=" << n << endl;
    }

    if (D < 0) {
        cout << "The roots of quadratic equation are imaginary and distinct" << endl;
        re = (-b / (2 * a));
        img = sqrt(-D) / (2 * a);
        cout << "First root of equation=" << re << " + " << img << "i" << endl;
        cout << "Second root of equation=" << re << " - " << img << "i" << endl;
    }

    if (D == 0) {
        cout << "The roots of the quadratic equation are equal and real" << endl;
        m = (-b / (2 * a));
        cout << "The roots of equation=" << m << " and " << m << endl;
    }

    return 0;
}
