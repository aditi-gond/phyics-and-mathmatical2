//To perform langrangian Interpolation
#include<iostream>
#include<stdlib.h>
#include<cmath>
using namespace std;
int main()
{
    system("clear");
    int i,n=0,j;
    float x[n],y[n],z,g,s=0;
    cout<<"name: Aditi, roll no. 31621"<<endl;
    cout<<"Enter the n values="<<endl;
    cin>>n;
    cout<<"Enter the value of x[i]="<<endl;
    for(i=0;i<n;i++)
    {
        cin>>x[i];
    }
    cout<<"Enter the value of y[i]="<<endl;
    for(i=0;i<n;i++)
    {
        cin>>y[i];
    }
    cout<<"the value of point at which lagrangian is calculated"<<endl;
    cin>>z;
    for(j=0;j<n;j++)
    {
        g=1;
        for(i=0;i<n;i++)
        {
            if(i!=j)
            {
                g=g*(z-x[i])/(x[j]-x[i]);
            }
        }
         s=s+(g*y[j]);
    }
    cout<<"The value of langrangian at point z="<<s<<endl;
    return 0;
    }
