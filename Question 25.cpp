#include <iostream>
#include <cmath>
using namespace std;

float area(float x, float y , float z){
    float s= (x+y+z)/2;
    return sqrt(s*(s-x)*(s-y)*(s-z));
}

int main()
{
    float a,b,c;
    
    cout<<"Enter side a: ";
    cin>>a;
    cout<<"Enter side b: ";
    cin>>b;
    cout<<"Enter side c: ";
    cin>>c;

    cout<<"area = "<<area(a,b,c)<<endl;

    return 0;
}