#include<iostream>
#include<stdlib.h>
#include<cmath>
using namespace std;
int main()
{
    system("clear");
    int i,n;
    float a,b,h,x[n],p[n],l[n],X,P,H,so1=0,se1=0,se2=0,so2=0,pi=3.1414;
    cout<<"name: Aditi, roll no. 31621"<<endl;
    cout<<"To verify uncertainty principle using gaussian wave packets"<<endl;
    cout<<"Enter the lower limit of integration a"<<endl;
    cin>>a;
    cout<<"Enter the upper limit of integration b"<<endl;
    cin>>b;
    cout<<"Enter the width of interval"<<endl;
    cin>>h;
    n=b-a/h;
    if(n%2==1)
    {
        n=n+1;
        h=(b-a)/n;
    }
    for(i=0;i<=n;i++)
    {
        l[i]=a+(i*h);
        x[i]=(1/sqrt(pi))*(pow(l[i],2)*exp(-(pow(l[i],2))));
        p[i]=(1/sqrt(pi))*((1-(pow(l[i],2)))*exp(-(pow(l[i],2))));
    }
    for(i=1;i<=n-1;i++)
    {
        if(i%2==0)
        {
            se1=se1+x[i];
            se2=se2+p[i];
        }
        else
        {
            so1=so1+x[i];
            so2=so2+p[i];
        }
    }
    X=(h/3)*(x[0]+4*so1+2*se1+x[n]);
    P=(h/3)*p[0]+4*so2+2*se2+p[n];
    cout<<"Uncertainty in position is"<<X<<endl;
    cout<<"Uncertainty in momentum is"<<P<<endl;
    H=X*P;
    cout<<"Value of H is"<<H<<endl;
    if(H>=0.25)
    {
        cout<<"Uncertainty principle is followed"<<endl;
    }
    else
    {
        cout<<"Uncertainty principle is not followed"<<endl;
    }
    return 0;
}
