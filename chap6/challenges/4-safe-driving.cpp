#include<iostream>
#include<string>
using namespace std;
int getNumAccidents(string);
void findLowest(int, int, int, int, int);
int main()
{
    string north = "North", south = "South", east = "East", west = "West", central = "Central";
    int n = getNumAccidents(north);
    int s = getNumAccidents(south);
    int e = getNumAccidents(east);
    int w = getNumAccidents(west);
    int c = getNumAccidents(central);

    findLowest(n, s, e, w, c);

    return 0;
}

int getNumAccidents(string abc){
    int num;
    cout<<"Enter no. of accidents in "<<abc<<": ";
    cin>>num;
    while (num < 0){
        cout<<"Enter valid no. of accidents in "<<abc<<": ";
        cin>>num;
    }
    return num;
}

void findLowest(int n, int s, int e, int w, int c){
    cout<<"\n";
    if(n < s && n < e && n < w && n < c)
        cout<<"North has the lowest accident rate."<<endl;
    else if(s < n && s < e && s < w && s < c)
        cout<<"South has the lowest accident rate."<<endl;
    else if(e < s && e < n && e < w && e < c)
        cout<<"East has the lowest accident rate."<<endl;
    else if(w < s && w < e && w < n && w < c)
        cout<<"West has the lowest accident rate."<<endl;
    else if(c < s && c < e && c < n && c < w)
        cout<<"Central has the lowest accident rate."<<endl;
    else
        cout<<"They're all the equal."<<endl;
}