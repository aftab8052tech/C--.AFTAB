#include <bits/stdc++.h>
using namespace std;

void display(list<int> &li)
{
    list<int>::iterator iter;
    for (iter = li.begin(); iter != li.end(); iter++)
    {
        cout << *iter << " ";
    }
    cout << endl;
}

int main()
{
    list<int> list1;
    list<int> list2;

    list1.push_back(1);
    list1.push_back(2);

    list2.push_back(60);
    list2.push_back(30);
    list2.push_back(40);
    list2.push_back(50);
    list2.push_back(60);
    list2.push_back(70);

    
    cout << "The element of the list 1 are : "
         << " ";
    display(list1);
    cout << endl;
    cout << "The element of the list 2 are : "
         << " ";
    display(list2);

    list1.merge(list2);
    cout << "After Merging the list look like this : "
         << " ";
    display(list1);
    return 0;
}