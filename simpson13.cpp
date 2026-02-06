//To perform the numerical integration of given function using Simpson’s 1/3 rule
#include<iostream>
#include<math.h>
using namespace std;
int main()
{
int i,n=0;
float a,b,x[n],y[n],h,SumE=0,SumO=0,fx;
cout<<"name: Aditi, roll no. 31621"<<endl;
cout << "Enter the limits a and b = ";
cin>>a>>b;
cout<<"Enter the value of n"<<endl;
cin>>n;
h=(b-a)/n;
for(i=0;i<=n;i++)
{
x[i]=a+(i*h);
y[i]=1/(1+x[i]);
}
for(i=0;i<=n;i++) // Loop starts from 1 and ends at n-1
{
if(i%2==0)
{
SumE=SumE+y[i]; // Summing even indexed terms
}
else
{
SumO=SumO+y[i]; // Summing odd indexed terms
}
}
fx=h/3*(y[0]+4*SumO+2*SumE); // Simpson's 1/3 Rule formula
cout<<" The value of fx is="<<fx<<endl;
return 0;
}

