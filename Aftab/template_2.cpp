#include <iostream>
using namespace std;
template <class t1, class t2>
class aftab
{
public:
    t1 data1;
    t2 data2;
    aftab(t1 a, t2 b)
    {
        data1 = a;
        data2 = b;
    }
    void display()
    {
        cout<<"The value of data1 is "<<data1<<endl;
        cout<<"The value of data2 is "<<data2<<endl;
    }
};
int main()
{
    aftab<char ,char> a1('8' , '9');
    a1.display();
    return 0;
}