#include<iostream>
#include<fstream>
using namespace std;
int main()
{
   string  s ;
   ifstream aftab("c.txt");
   getline(aftab, s);
   cout<<s;
   return 0;

}