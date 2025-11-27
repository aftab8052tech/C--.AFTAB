#include<iostream>
using namespace std;
template<class t>

void swapp(t &a , t &b)
{
    t temp;
    temp=a;
    a=b;
    b=temp;
}
int main()
{
  int x, y;
   cout<<"Enter the value of a "<<endl;
   cin>>x;
   cout<<"Enter the value of b "<<endl;
   cin>>y;
   cout<<"Before Swapping the value of a is "<<x<<" and the value of b is "<<y<<endl;
   swapp(x,y);
   cout<<"After Swapping the value of a is "<<x<<" and the value of b is "<<y<<endl;
   return 0;
}