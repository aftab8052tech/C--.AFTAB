#include<iostream>
using namespace std;
template<class t>
class aftab
{
    public:
    t data;
    aftab (t x)
    {
        data=x;
    }
    void display();
};
template<class t>
void aftab<t>::display()
{
    cout<<"The value of data "<<data<<endl;
}
int main()
{
    aftab<int> a1(48);
    aftab<float>a2(75.8);
    aftab<double>a3(74.75);
    aftab<char>a4('A');

    a1.display();
    a2.display();
    a3.display();
    a4.display();
    return 0;
}