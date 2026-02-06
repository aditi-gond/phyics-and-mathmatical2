#include<iostream>
#include<stdlib.h>
#include<cmath>
#include<fstream>
using namespace std;
int main()
{
    ofstream out("wave.dat");
    system("clear");
    cout<<"name: Aditi, roll no. 31621"<<endl;
    float a1,a2,t,w1,w2,b1,b2,pi=3.14,Y,y1,y2;
    cout<<"Enter the value of amplitude of waves a1 and a2"<<endl;
    cin>>a1>>a2;
    cout<<"Enter the value of frequencies of wave w1 and w2"<<endl;
    cin>>w1>>w2;
    cout<<"Enter the value of phase vector b1 and b2"<<endl;
    cin>>b1>>b2;
    for(t=0;t<100;t+=1)
    {
        y1=a1*sin(((w1*t)+(b1))*(pi/180));
        y2=a2*sin(((w2*t)+(b2))*(pi/180));
        Y=y1+y2;
        cout<<"<"<<y1<<"<<"<<y2<<"<<"<<Y<<endl;
    }
    return 0;
}
