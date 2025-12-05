#include<iostream>
using namespace std;

void CheckNumber(int num){
    if (num > 100)
    cout<<num<<" is greater than 100"<<endl;
    // otherwise ignore the statement
}
int main()
{
    int number;
    cout<<"Enter a number: ";
    cin>>number;
    CheckNumber(number);
    return 0;
}