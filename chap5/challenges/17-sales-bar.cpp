#include<iostream>
using namespace std;

int main()
{
    double sales1, sales2, sales3, sales4, sales5;

    cout<<"Enter today's sales for store 1: ";
    cin>>sales1;
    cout<<"Enter today's sales for store 2: ";
    cin>>sales2;
    cout<<"Enter today's sales for store 3: ";
    cin>>sales3;
    cout<<"Enter today's sales for store 4: ";
    cin>>sales4;
    cout<<"Enter today's sales for store 5: ";
    cin>>sales5;

    int each1 = sales1 / 100;
    int each2 = sales2 / 100;
    int each3 = sales3 / 100;
    int each4 = sales4 / 100;
    double each5 = sales5 / 100;

    cout<<"\n=== SALES BAR CHART ===\n";

    cout<<"\nStore 1: ";
    for(int i = 1; i <= each1; i++){
        cout<<"*";
    }

    cout<<"\nStore 2: ";
    for(int i = 1; i <= each2; i++){
        cout<<"*";
    }

    cout<<"\nStore 3: ";
    for(int i = 1; i <= each3; i++){
        cout<<"*";
    }

    cout<<"\nStore 4: ";
    for(int i = 1; i <= each4; i++){
        cout<<"*";
    }

    cout<<"\nStore 5: ";
    for(int i = 1; i <= each5; i++){
        cout<<"*";
    }
    cout<<endl;

    return 0;
}