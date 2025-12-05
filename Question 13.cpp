#include<iostream>
#define PI 3.1416
using namespace std;

float areaofcircle(float radius){
    return PI*radius*radius;
}

int main(){
    float r;
    cout<<"Enter radius of a circle:";
    cin>>r;
    cout<<"Area of circle is "<<areaofcircle(r)<<endl;
    return 0;
}