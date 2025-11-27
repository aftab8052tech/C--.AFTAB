#include<iostream>
using namespace std;
class aftab
{
    public:
    int a=100;
   virtual void display()
    {
        cout<<"The value of a is : "<<a<<endl;
    }
};
class irshad : public aftab
{
    public: 
    int b=200;
    void display()
    {
        cout<<"The value of a is : "<<a<<endl;
        cout<<"The value of b is : "<<b<<endl;
    }
};
int main()
{
    aftab a1;
    irshad i1;
    aftab * base;
    base = &i1;
    // base->a=100;
    base->display();

  //  irshad * derived;
    base=&a1;
    // // derived->a=100;
    // // derived->b=200;
    base->display();
    return 0;
    
}





