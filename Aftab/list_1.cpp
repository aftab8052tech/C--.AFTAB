#include <iostream>
#include <list>
using namespace std;

void display(list<int> &li)
{
    list<int>::iterator i;
    for (i = li.begin(); i != li.end(); i++)
    {
        cout << *i << " ";
    }
    cout << endl;
}
void display1(list<int> &lis)
{
    list<int>::iterator i;
    for (i = lis.begin(); i != lis.end(); i++)
    {
        cout << *i << " ";
    }
    cout << endl;
}
int main()
{
    list<int> list1;
    list<int> list2(4);

    list1.push_back(10);
    list1.push_back(20);
    list1.push_back(30);
    list1.push_back(40);
    list1.push_back(50);
    list1.push_back(60);
    list1.push_back(70);
    list1.push_back(80);
    cout << "The element of list 1 are "<< " ";
    display(list1);
    // list<int>list2(3);
    list<int>::iterator iter;
    iter = list2.begin();
    *iter = 1;
    iter++;
    *iter = 20;
    iter++;
    *iter = 35;
    iter++;
    *iter = 4;
    iter++;
    cout << "The element of list 2 are "<< " ";
    display1(list2);
    cout << endl;
    list1.sort();
    cout << "After Sorting the list 1 element are "<< " ";
    display(list1);
    cout << endl;
    list2.sort();
    cout << "After Sorting the list 2 element are "<< " ";
    display(list2);
    cout << endl;
    list1.merge(list2);
    cout << "After Merging the list 1 and list 2 element are : "<< " ";
    display(list1);
    cout << endl;
    list1.reverse();
    display(list1);
    cout << endl;
    list2.reverse();
    display(list2);

    return 0;
}