#include<iostream>
using namespace std;
double fallingDistance(double);
int main()
{
    double time;
    cout<<"Enter time (in seconds), that"<<endl
    <<"the object has been falling: ";
    cin>>time;

    double distance = fallingDistance(time);
    cout<<"\nDistance the object has fallen: "<<distance<<"m"<<endl;

    return 0;
}

double fallingDistance(double t)
{
    const double g = 9.8;

    double d = (0.5)*g*(t*t);
    return d;
}