#include<iostream>
#include<fstream>
using namespace std;
int main()
{
   string  s = " Hey ! , This is Aftab Alam Mansoori ";
   ofstream aftab("aftab.txt");
   aftab<<s;
   return 0;

}