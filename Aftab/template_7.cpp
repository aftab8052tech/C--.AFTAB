#include <iostream>
using namespace std;

void fun(int a)
{
    cout << "Hey ! This is Aftab Alam Mansoori " << a << endl;
}
template <class t>
void fun(t a)
{
    cout << "This is Templasized function " << a << endl;
}
template <class t>
void fun1(t a)
{
    cout << "I am Templasized function1 " << a << endl;
}
int main()
{
    fun(8);
    fun1(5);
    return 0;
}