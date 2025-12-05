#include<iostream>
#include<cmath>
using namespace std;

void SeparateParts(double number,int &IntegralPart, float &FractionalPart){
    IntegralPart = (int)number;
    FractionalPart = number - IntegralPart;
}

int main(){

    float num = 15.58971;
    float fracpart;
    int intpart;

    SeparateParts(num,intpart,fracpart);

    cout<<"Real Number: "<<num<<endl;
    cout<<"Integral Part: "<<intpart<<endl;
    cout<<"Fractional Part: "<<fracpart<<endl;  
    return 0;


}