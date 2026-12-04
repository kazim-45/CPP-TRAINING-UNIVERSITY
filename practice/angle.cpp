#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    const double PI = 3.14159;
    double angle;
    cout<<"Enter angle in degrees: ";
    cin>>angle;

    double radians = angle * (PI / 180);

    cout<<"\nsin("<<angle<<") = "<<sin(radians)<<endl;
    cout<<"cos("<<angle<<") = "<<cos(radians)<<endl;
    cout<<"tan("<<angle<<") = "<<tan(radians)<<endl;
}