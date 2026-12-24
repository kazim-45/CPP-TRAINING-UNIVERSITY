#include<iostream>
#include<cmath>
using namespace std;
double presentValue(double, double, double);

int main()
{
    double future, interest, years;

    cout<<"Enter future amount that you want: $";
    cin>>future;

    cout<<"Enter interest rate %age per year: ";
    cin>>interest;

    cout<<"Enter no. of years the money will sit: ";
    cin>>years;

    while(future <= 0 || interest <= 0 || years <= 0){
        cout<<"\nError! Invalid Input(s)."<<endl;

        cout<<"Enter future amount that you want: $";
        cin>>future;

        cout<<"Enter interest rate %age per year: ";
        cin>>interest;

        cout<<"Enter no. of years the money will sit: ";
        cin>>years;
    }

    double present = presentValue(future, interest, years);

    cout<<"Present value you need to deposit = $"<<present<<endl;

    return 0;
}

double presentValue(double f, double i, double y)
{
    double P;
    P = f/(pow(1+i / 100.0, y));

    return P;
}