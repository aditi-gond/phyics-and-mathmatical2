#include<iostream>
#include<stdlib.h>
#include<cmath>
using namespace std;
int main()
{
    system("clear");
    int n=0;
    cout<<"name: Aditi, roll no. 31621"<<endl;
    float a[n],sum=0,mean,var=0,Std,G=0,R=0,T,K,S=0;
    cout<<"Enter the value of n"<<endl;
    cin>>n;
    cout<<"Enter the data"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        sum=sum+a[i];
    }
    mean=sum/n;
    cout<<"Mean of the given data is= "<<mean<<endl;
    for(int i=0;i<n;i++)
    {
        S +=(pow((a[i]-mean),2));
    }
    var=S/n;
    cout<<"The variance of the given data is= "<<var<<endl;
    Std=sqrt(var);
    cout<<"The standard deviation of the given data is= "<<Std<<endl;
    for(int i=0;i<n;i++)
    {
        G=G+(pow((a[i]-mean),3));
    }
    T=G/n;
    cout<<"The third moment of the given data is= "<<T<<endl;
    for(int i=0;i<n;i++)
    {
        R=R+(pow((a[i]-mean),4));
    }
    K=R/n;
    cout<<"The fourth moment of the given data is= "<<K<<endl;
    return 0;
}
