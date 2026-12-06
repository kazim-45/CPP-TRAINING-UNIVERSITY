#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter a number to find its factorial: ";
    cin>>n;
    long long factorial = 1;
    for(int i = 1; i <= n; i++){
        factorial *= i;
    }
    cout<<n<<"! = "<<factorial<<endl;
}