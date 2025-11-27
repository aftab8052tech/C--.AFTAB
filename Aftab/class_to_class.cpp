#include<iostream>
using namespace std;
class aftab
{
    protected:
  int a, b;
   public: 
   aftab(){

   }
   aftab(int x,int y)
   {
    a=x;
    b=y;
   }
    int getdata1()
   {
   
    return a;
   }
    int getdata2()
   {
    
    return b;
   }
};

class irshad : public aftab
{
    protected:
    int c, d;
    public:
    irshad(){
        
    }
    irshad(int m, int n)
    {
        c=m;
        d=n;
    }
    void display()
    {
        c=c*getdata1();
        d=d*getdata2();
        cout<<"The value of a is "<<a<<endl;
        cout<<"The value of b is "<<b<<endl;
        cout<<"The value of c is "<<c*getdata1()<<endl;
        cout<<"The value of d is "<<d*getdata2()<<endl;
    }
};
int main()
{
    aftab  a(5,6);
    irshad i(2,3);
    i.display();
    return 0;
}