
// CODE-7
// To perform Fourier analysis of the square wave

#include<iostream>
#include<stdlib.h>
#include<cmath>
using namespace std;

int main()
{
    system("clear");
    float h, n, x, r, pi = 3.14159256, sum = 0, fx;
    cout<<"name: Aditi, roll no. 31621"<<endl;
    cout << "Fourier expansion of square wave" << endl;
    cout << "Enter the value of h" << endl;
    cin >> h;

    cout << "Enter the value of n" << endl;
    cin >> n;

    cout << "Enter the value of x" << endl;
    cin >> x;
    r = (x * pi) / 180;
    for (int i = 1; i <= n; i++)
    {
        sum = sum + (sin(i * r)) / i;
    }
    fx = h / 2 + (2 * h * sum) / pi;
    cout << "The Fourier series of square wave is " << fx << endl;

    return 0;
}
