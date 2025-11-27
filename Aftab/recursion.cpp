#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int main(){
    int id;
    cout<<"Enter you customer ID "<<endl;
    cin>>id;

    int old_reading;
    int new_reading;
    cout<<"Enter old reading"<<endl;
    cin>>old_reading;
    cout<<"Enter new reading"<<endl;
    cin>>new_reading;
    int bal;
    cin>>bal;

    int curr_reading = old_reading - new_reading;
    if(curr_reading <= 150){
        cout<<"No bill generate on this "<<id<<endl;

    }
    else if(curr_reading > 150 && curr_reading <= 300){
        new_reading = old_reading - 150;
        

        bal = bal + new_reading * 100;
        cout<<"Your bill generate on this id "<<id<<"is "<<bal<<endl;
        
    }


}