#include<iostream>
using namespace std;

float CalculateVolume(float radius, float height){
    const float PI = 3.1416;
    return PI*radius*radius*height;
}

int main(){

    float r,h;
    cout<<"Enter radius of cylinder:";
    cin>>r;
    cout<<"Enter height of cylinder:";
    cin>>h;

    cout<<"Volume of cylinder is "<<CalculateVolume(r,h)<<endl;

    return 0;

}