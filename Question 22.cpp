#include<iostream>
#include<string>
using namespace std;

void InputData(){

    string name,gender;
    int age;
    float height;

    cout<<"Enter Name: ";
    getline(cin,name);
    cout<<"Enter Age: ";
    cin>>age;
    cout<<"Enter Gender: ";
    cin>>gender;
    cout<<"Enter Height: ";
    cin>>height;

}
int main(){
    
    InputData();
    return 0;
}