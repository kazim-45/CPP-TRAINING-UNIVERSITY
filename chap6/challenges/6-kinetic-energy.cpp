#include<iostream>
using namespace std;
double kineticEnergy(double, double);
int main()
{
    double mass, velocity;
    cout<<"Enter mass of the object (kg): ";
    cin>>mass;
    cout<<"Enter velocity of the object (m/s): ";
    cin>>velocity;

    while(mass <= 0 || velocity <= 0){
        cout<<"\nInvalid entries. Try again."<<endl;
        cout<<"Enter mass of the object (kg): ";
        cin>>mass;
        cout<<"Enter velocity of the object (m/s): ";
        cin>>velocity;
    }

    double KE = kineticEnergy(mass, velocity);

    cout<<"\nKinetic Energy of the object = "<<KE<<"J"<<endl;

    return 0;
}

double kineticEnergy(double m, double v){
    double ke = (0.5)*m*(v*v);

    return ke;
}