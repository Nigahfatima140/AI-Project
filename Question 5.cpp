#include<iostream>
using namespace std;

int sum(int a,int b){
    return a+b;
}

int product(int c,int d){
    return c*d;
} 

int main(){
    int x,y;
    cout<<"Enter the value of x:";
    cin>>x;
    cout<<"Enter the value of y:";
    cin>>y;

    cout<<"The sum of x and y is "<<sum(x,y)<<endl;
    cout<<"The product of x and y is "<<product(x,y)<<endl;
    
    return 0;

}