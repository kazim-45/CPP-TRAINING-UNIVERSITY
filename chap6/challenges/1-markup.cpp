#include<iostream>
using namespace std;
double calculateRetail(double, double);

int main()
{
    double w_cost, markup;
    cout<<"Enter item's wholesale cost: $";
    cin>>w_cost;
    cout<<"Enter its markup percentage: ";
    cin>>markup;

    if (w_cost < 0 || markup < 0){
        cout<<"Error! Enter valid values."<<endl;
        return 1;
    }

    double r_cost = calculateRetail(w_cost, markup);
    cout<<"\nRetail cost = $"<<r_cost<<endl;

    return 0;
}

double calculateRetail(double w, double m){
    double m_cost = w * (m/100);

    return w + m_cost;
}