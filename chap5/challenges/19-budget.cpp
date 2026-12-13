#include<iostream>
using namespace std;
void validate(double);
void result(double, double);

int main()
{
    double og_budget;
    cout<<"Enter this month's budget: ";
    cin>>og_budget;

        if (!cin) {
        cout << "Invalid input." << endl;
        return 1;
    }

    validate(og_budget);

    double total_expenses = 0;
    cout<<"\n---- Enter this month's expenses ----"<<endl;
    cout<<"Enter 0 for result.\n"<<endl;
    
    int i = 1;
    while(true){
        cout<<"Enter expense "<<i<<" = $";
        double expense;
        cin>>expense;
        
        if(expense == 0){
            break;
        }

        total_expenses += expense;
        i++;
    }

    result(og_budget, total_expenses);

    return 0;
}

void validate(double og_budget){
    if(og_budget == 0){
        cout<<"Damn, you broke."<<endl;
        exit(0);
    }
    else if (og_budget < 0){
        cout<<"You in debt yo!"<<endl;
        exit(0);
    }
}

void result(double og, double exp){
    cout<<"\nYour total expenses = $"<<exp<<endl;

    if(exp > og){
        cout<<"You are out of budget by $"<<exp-og<<endl;
        cout<<"Start managing your budget properly."<<endl;
    }
    else if(exp < og)
        cout<<"Your expenses are less than the budget. Well done!"<<endl;
    else
        cout<<"Your expenses are perfectly in budget!"<<endl;
}