// CODE-10
// To generate the random variable.

#include<iostream>
#include<stdlib.h>
#include<cmath>
using namespace std;

int main()
{
    system("clear");
    int k;
    cout<<"name: Aditi, roll no. 31621"<<endl;
    cout << "Enter '1' to generate random no. between 0 to 1" << endl;
    cout << "Enter '2' to generate random no. between 0 to 100" << endl;
    cin >> k;

    float x, y, z, a, b, m, n;
    cout << "Enter a four-digit number" << endl;
    cin >> x;

    for (int i = 0; i < 2; i++)
    {
        y = x * x;
        z = y / 100000;
        a = int(z);
        b = z - a;
        n = b * 100000;
        m = b * 100;
        x = n;

        if (k == 1)
        {
            cout << m << endl;
        }
        else
        {
            cout << n << endl;
        }
    }

    return 0;
}
