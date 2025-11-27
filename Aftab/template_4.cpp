#include <iostream>
using namespace std;

template<class t, class t1>
 float sum(t a, t1 b)
{
    float sum(a + b);
    return sum;
}
//     float avg(t a, t1 b)
// {
//     int avg = (a + b) / 2;
// }
int main()
{
   float a;
   a=sum(5,9);
   cout<<"The sum of these number are :"<<a<<endl;

    return 0;
}