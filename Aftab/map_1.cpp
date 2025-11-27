#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<string, int> mapmarks;
    mapmarks["Aftab"] = 23;
    mapmarks["Irshad"] = 21;
    mapmarks["Arbaz"] = 24;

    map<string, int>::iterator iter;
    for (iter = mapmarks.begin(); iter != mapmarks.end(); iter++)
    {
        cout << (*iter).first << " " << (*iter).second << endl;
    }
    cout << endl;
  
    cout << endl;
    cout << "The Size of the map " << mapmarks.size() << endl;
    cout << endl;
    cout << "The maximum size of the map " << mapmarks.max_size() << endl;
    cout << endl;
    cout<<"The return value of map is "<<mapmarks.empty()<<endl;
    return 0;
}