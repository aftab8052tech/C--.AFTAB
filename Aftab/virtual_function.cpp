#include <iostream>
#include <string>
using namespace std;
class PTU
{
protected:
    string name;
    int rollno;
    PTU(string s, int a)
    {
        name = s;
        rollno = a;
    }
    virtual void display()=0;
    
};
class AftabSem1 : public PTU
{
    // protected:
    int id;

public:
    AftabSem1(string s, int a, int b) : PTU(s, a)
    {
        id = b;
    }
    void display()
    {
        cout << "The Name of the Student is " << name << endl;
        cout << "The Rollno of the Student is " << rollno << endl;
        cout << "The id of the Student is " << id << endl;
    }
};
class AftabSem1Res : public PTU
{
    // protected:
    char grade;

public:
    AftabSem1Res(string s, int a, char f) : PTU(s, a)
    {

        grade = f;
    }
    void display()
    {

        cout << "You Overall grade is : " << grade << endl;
    }
};
int main()
{
    string name = "Aftab Alam Mansoori";
    int rollno = 2129602;
    int id = 70203;
    char grade = 'A';

    AftabSem1 obj1(name, rollno, id);
    AftabSem1Res obj2(name, rollno, grade);

     obj1.display();
     obj2.display();
    // cout << endl;
    // PTU *ptr[2];
    // ptr[0] = &obj1;
    // ptr[1] = &obj2;
    // ptr[0]->display();
    // ptr[1]->display();
    // return 0;
}
