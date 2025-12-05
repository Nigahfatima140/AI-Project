#include<iostream>
using namespace std;

float AreaofCircle(float radius){
    float area;
    area = 3.14 * radius * radius;
    return area;
}
float CircumferenceofCircle(float radius){
    float circumference;
    circumference = 2 * 3.14 * radius;
    return circumference;
}
int main(){
    float radius,area,circumference;
    cout<<"Enter radius of circle: ";
    cin>>radius;

    area = AreaofCircle(radius);
    circumference = CircumferenceofCircle(radius);

    cout<<"Area of Circle: "<<area<<endl;
    cout<<"Circumference of Circle: "<<circumference<<endl;

    return 0;
}