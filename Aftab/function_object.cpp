#include <iostream>
#include <functional>
#include <algorithm>
using namespace std;

int main()
{
    int arr[] = {120, 230, 34, 450, 56, 67};
    cout << "The Element of the Array are : "<<endl;
    cout<<endl;
    for (int i = 0; i < 6; i++)
    {

        cout << " Element  : " << arr[i] << endl;
    }


    int arr1[] = {10,2,3,40,5};
    cout<<"The Element of the Array are :"<<endl;
    
    cout<<endl;
    for(int i=0; i<5; i++){
        cout<<"Element : "<< arr1[i]<<endl;
    }

    cout<<endl;
    sort(arr1 , arr1+5);
    cout<<"After sorting the array is assending order "<<endl;
   

    cout<<endl;
    for(int i=0; i<5; i++){
        cout<<"Element : "<<arr1[i]<<endl;
    }
    

    cout << endl;
    sort(arr, arr + 6);
    cout << "Sorting in Assending the element of the array are : "<<endl;
    cout<<endl;
    for (int i = 0; i < 6; i++)
    {        
        cout << " Element  : " << arr[i] << endl;
    }
    cout<<endl;
    cout<<"Sorting in Desending the element of the array are : "<<endl;
   
    cout<<endl;
    sort(arr, arr+6, greater<int>());
    for(int i=0; i<6; i++)
    {
        cout<<"Element : "<<arr[i]<<endl;
    }
    return 0;
}