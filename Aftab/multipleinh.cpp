// MULTIPLE INHERITANCE //
#include<iostream>
using namespace std;
class base1
{
    protected:
    int rollno;
    public:
    void setrollno(int a)
    {
        rollno=a;
    }
    void getdata1()
    {
        cout<<"Your rollno is : "<<rollno<<endl;
    
    }
};
class base2
{
    protected:
    float maths,oops;
    public:
    void setmarks(float b , float c)
    {
        maths = b;
        oops = c ;
    }
    void getdata2()
    {
        cout<<"The marks obtained in mathematics are : "<<maths<<endl;
        cout<<"The marks obtained in oops are : "<<oops<<endl;
    }
};
class derived : public base1, public base2
{
    protected: 
    float result;
    public: 
  void display()
  {
    result = (maths + oops) /2;
    getdata1();
    getdata2();
    cout<<"Your Result are : "<<result<<"%"<<endl;
  }  
};
int main()
{
    derived d;
    d.setrollno(2129602);
    d.setmarks(96.5,89.2);
    d.display();
    return 0;
}