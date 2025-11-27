#include<iostream>
using namespace std;
template<class T>
class vector
{
public:
    T *arr;
    int size;
    vector(T a)
    {
        size = a;
        arr=new T[size];
    }
    T dotproduct(vector &v)
    {
        T d = 0;
        for (int i = 0; i<size; i++)
        {
            d += this->arr[i]*v.arr[i];
        }
        return d;
    }
};
int main()
{
    vector<float> v1(4);
    v1.arr[0] = 1.0;
    v1.arr[1] = 2.1;
    v1.arr[2] = 0.3;
    v1.arr[3] = 0.5;

    vector<float> v2(4);
    v2.arr[0] = 0.3;
    v2.arr[0] = 0.9;
    v2.arr[0] = 0;
    v2.arr[0] = 2.1;

    float b=v1.dotproduct(v2);
    cout<<"The Dotproduct of these number are : "<<b<<endl;
    return 0;
}