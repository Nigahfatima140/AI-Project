#include<iostream>
using namespace std;

float average(int a,int b){
    return (a+b)/2.0;
}

int main(){
    
    int x = 10,y = 29;

    cout<<"The value of x is "<<x<<endl;
    cout<<"The value of y is "<<y<<endl;

    cout<<"The average of x and y is "<<average(x,y)<<endl;

    return 0;
}