#include<iostream>
#include<cmath>
using namespace std;
double getFuture(double, double, double);
int main()
{
    double present, interest, months;

    cout<<"Enter present amount in account: ";
    cin>>present;
    cout<<"Enter monthly interest rate: ";
    cin>>interest;
    cout<<"Enter number of months: ";
    cin>>months;

    while(present <= 0 || interest <= 0 || months <= 0)
    {
        cout<<"\nError! Invalid Inputs."<<endl;
        cout<<"Enter present amount in account: ";
        cin>>present;
        cout<<"Enter monthly interest rate: ";
        cin>>interest;
        cout<<"Enter number of months: ";
        cin>>months;
    }

    double future = getFuture(present, interest, months);

    cout<<"\nFuture amount after "<<months<<" months: "<<future<<endl;

    return 0;
}

double getFuture(double p, double i, double m)
{
    double f;
    f = p*(pow(1+i/100.0, m));

    return f;
}