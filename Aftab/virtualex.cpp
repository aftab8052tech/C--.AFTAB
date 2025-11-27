#include<iostream>
#include<string>
using namespace std;
class aftab
{
    protected:
    string title;
    int rating;
  aftab(string s, float a)
    {
      title=s;
       rating =a;

    }
   virtual void display()
    {

    }
};
class AftabVideo : public aftab
{
    protected:  
    float videolen;
      public: 
     AftabVideo (string s, float a,  float d) : aftab (s,a)
     {
        videolen=d;
     }
    void display()
    {
    cout<<"This is amazing video with title "<<title<<endl;
    cout<<"The rating of this video is "<<rating<<" out of 5"<<endl;
    cout<<"The Length of this video is "<<videolen<<" minutes"<<endl;
     
    }    
};
class AftabText : public aftab
{
    protected:
    int words;
    public:
    AftabText(string s, float a, int f) : aftab (s,a)
    {
        words=f;
    }
    void display()
   {
    cout<<"This is text with title "<<title<<endl;
    cout<<"The rating of this text item is "<<rating<<" out of 5"<<endl;
    cout<<"This text item contains "<<words<<" words"<<endl;
   }
};
int main()
{
   string title;
   float rating,videolen;
   int words;

   title="Motivational video";
   rating=4.6;
   videolen=10.5;
   AftabVideo obj1(title,rating , videolen);
   obj1.display();
   cout<<endl;
   title="Inspirational Text ";
   rating=4.5; 
   words = 100;
    AftabText obj2(title, rating,words);
    obj2.display();
    return 0;

}
