#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main()
{
    ofstream a("aftab.txt");
    string st;
    cout<<"Enter your Name : "<<endl;
    cin>>st;
  
    a<<st<<" is the name of the student";
    a.close();

    ifstream b("aftab.txt");
    string content;
   // b>>content;
    cout<<"The Content of this file : "<<content<<endl;
    getline(b,content);
    cout<<st;
    
}
