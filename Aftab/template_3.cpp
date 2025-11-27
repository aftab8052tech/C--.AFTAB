#include<iostream>
using namespace std;
template<class t1=int , class t2=float , class t3=char>
class aftab
{
    public:
    t1 a ;
    t2 b ;
    t3 c ;
   aftab(t1 x , t2 y, t3 z)
   {
    a=x; 
    b=y;
    c=z;
   }
   void display()
   {
    cout<<"The value of a is "<<a<<endl;
    cout<<"The value of b is "<<b<<endl;
    cout<<"The value of c is "<<c<<endl;
   }
};
int main()
{
    aftab<> a1(5, 2.6, 'a');
    a1.display();
    cout<<endl;
    aftab<char , double , float> a2('B',5.23, 0.5);
    a2.display();
    return 0;
}