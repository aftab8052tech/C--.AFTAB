// Write a program to typecasting of basic type to class type //
#include<iostream>
using namespace std;
class aftab
{
    int c;
    public:
    aftab(int x)
    {
        c=x;
    }
    void display()
    {
        cout<<"Typecasting of basic type to class type : "<<endl;                                                  
        cout<<"The value of c : "<<c<<endl;

    }
};
int main()
{
    int a, b ;
    cout<<"Enter the value of a : "<<endl;
    cin>>a;
    cout<<"Enter the value of b : "<<endl;
    cin>>b;
    aftab a1=a+b;
    a1.display();
    return 0;
}