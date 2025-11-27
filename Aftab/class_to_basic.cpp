// Write a program to typecasting of class type to basic type //
#include<iostream>
using namespace std;
class aftab
{
    int a, b;
    public:
    void setdata(int x, int y)
    {
        a=x;
        b=y;
    }
    void getdata()
    {
        cout<<"Enter the value of a "<<endl;
        cin>>a;
        cout<<"Enter the value of b "<<endl;
        cin>>b;
    }
};
int main()
{
    aftab a1;
    int c=10;
    //int *a1= &c;
    cout<<"The value of c is "<<c<<endl;
    a1.getdata();
    return 0;
}