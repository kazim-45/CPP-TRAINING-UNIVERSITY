#include<iostream>
using namespace std;
int getNewPop(int, int, int);
int main()
{
    int init, b_r, d_r, years;

    cout<<"Enter starting population size: ";
    cin>>init;

    cout<<"Enter annual birth rate: ";
    cin>>b_r;

    cout<<"Enter annual death rate: ";
    cin>>d_r;

    cout<<"Enter no. of years: ";
    cin>>years;

    for (int i = 1; i <= years; i++)
    {
       int new_pop = getNewPop(init, b_r, d_r);
    }
}

int getNewPop(int p, int bp, int dp)
{
    int n = p + ((bp/100)*p) - ((dp/100)*p);

    return n;
}