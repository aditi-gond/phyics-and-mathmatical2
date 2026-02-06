//To find the determinant of matrix, its Eigen value and Eigen vectors
#include<iostream>
#include<stdlib.h>
#include<cmath>
using namespace std;

int main() {
    system("clear");
    float a, b, c, d, detA, D, n, r, im, v1, v2;
    cout<<"name: Aditi, roll no. 31621"<<endl;
    cout << "enter the value of a11,a12,a21,a22 of 2*2 matrix" << endl;
    cin >> a >> b >> c >> d;

    detA = (a * d) - (b * c);
    cout << "determinant of given 2*2 matrix is=" << detA << endl;
    D = (a * a) - (4 * a * d) + (4 * b * c);
    cout << "the value of discriminant is=" << D << endl;

    if (D > 0) {
        cout << "the eigen values are real and distinct" << endl;
        r = (a + sqrt(D)) / 2 * 1;
        n = (a - sqrt(D)) / 2 * 1;
        cout << "the eigen value of given matrix=" << r << endl;
        cout << "the eigen value of given matrix=" << n << endl;
    }

    if (D < 0) {
        cout << "the eigen values are imaginary and distinct" << endl;
        r = (a * d) / 2 * 1;
        im = sqrt(D) / 2 * 1;
        r = im;
        im = r;
        cout << "the value r1=" << r << "<" << r << "<" << 1 << "im=" << im << endl;
        cout << "the value r2=" << r << "<" << r << "<" << -1 << "im=" << im << endl;
    }

    if (D == 0) {
        cout << "the eigen values are real and equal" << endl;
        r = (a * d) / 2 * 1;
        n = r;
        cout << "the eigen value of given matrix are=" << r << " and " << n << endl;
    }

    cout << "the eigen vectors of the given matrix corresponding to eigenvalue" << r << "=m=" << endl;
    v1 = -(b / a * im);
    v2 = 1;
    cout << "the value of v1 is=" << v1 << endl;
    cout << "the value of v2 is=" << v2 << endl;

    cout << "the eigen vectors of given matrix corresponding to eigenvalue" << n << "=n=" << endl;
    v1 = -(b / a * n);
    v2 = 1;
    cout << "the value of v1 is=" << v1 << endl;
    cout << "the value of v2 is=" << v2 << endl;

    return 0;
}
