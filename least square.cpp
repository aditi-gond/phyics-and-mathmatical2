#include<iostream>
#include<stdlib.h>
#include<cmath>
using namespace std;
int main()
{
    system("clear");
    int n=0;
    cout<<"name: Aditi, roll no. 31621"<<endl;
    cout<<"Enter the data 'n' value"<<endl;
    cin>>n;
    float x[n],y[n],sum1=0,sum2=0,sum3=0,sum4=0,a,b;
    cout<<"Enter the data x"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>x[i];
    }
    cout<<"Enter the data y"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>y[i];
        sum1=sum1+y[i];
        sum2=sum2+x[i];
        sum3=sum3+x[i]*x[i];
        sum4=sum4+x[i]*y[i];
    }
    a=(sum3*sum2-sum1*sum4)/(n*sum3-sum1*sum1);
    b=(n*sum4-sum1*sum2)/(n*sum3-sum2*sum2);
    cout<<"slope is "<<b<<endl;
    cout<<"intercept is "<<a<<endl;
    for(int i=0;i<n;i++)
    {
        y[i]=b*x[i]+a;
    }
    cout<<"Required curve is y="<<b<<"x+"<<a<<endl;
    return 0;
}
