#include<iostream>

using namespace std;
class vector
{
public:
    int *arr;
    int size;
    vector(int a)
    {
        size = a;
        arr=new int[size];
    }
    int dotproduct(vector &v)
    {
        int d = 0;
        for (int i = 0; i<size; i++)
        {
            d += this->arr[i]*v.arr[i];
        }
        return d;
    }
};
int main()
{
    vector v1(4);
    v1.arr[0] = 1;
    v1.arr[1] = 2;
    v1.arr[2] = 0;
    v1.arr[3] = 3;

    vector v2(4);
    v2.arr[0] = 4;
    v2.arr[0] = 0;
    v2.arr[0] = 1;
    v2.arr[0] = 2;
    


    int b=v1.dotproduct(v2);
    cout<<"The Dotproduct of these number are : "<<b<<endl;
    return 0;
}