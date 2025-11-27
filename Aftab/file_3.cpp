#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main()
{
    string st=" You have to workhard to get placement in a reputated Company ";;
    ofstream a("aftab.txt");
    a<<st;
    a.close();

    ifstream b("aftab.txt");
    getline(b,st);
    cout<<st;
   }
