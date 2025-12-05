#include<iostream>
using namespace std;

float CalculateS(float vi,float a,float t){
    float s;
    s = (vi*t) + (0.5*a*t*t);
    return s;
}

int main(){
    float vi = 2.6, a = 9.8, t = 4.7;
    float s;

    cout<<"Initial Velocity (vi): "<<vi<<" m/s"<<endl;
    cout<<"Acceleration (a): "<<a<<" m/s^2"<<endl;
    cout<<"Time (t): "<<t<<" seconds"<<endl;

    s = CalculateS(vi,a,t);
    cout<<"The displacement after "<<t<<" seconds is: "<<s<<endl;
    
    return 0;

}