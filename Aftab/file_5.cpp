#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main()
{
    string st1 ;
    st1="This is Aftab Alam Mansoori , I am Learning C++ now , this language is almost finish";
    ofstream aftab;
    aftab.open("aftab.txt");
    // aftab<<"This is Aftab Alam Mansoori"<<endl;
    // aftab<<"I am Learning C++ "<<endl;
    // aftab<<"This Language is almost is going to finish "<<endl;
    aftab<<st1;
    aftab.close();

    ifstream aftab1;
    aftab1.open("aftab.txt");
    string st;
    while(aftab1.eof()==0)
    {
        getline(aftab1, st);
        cout<<st<<endl;
    }
     aftab1.close();
    return 0;
}