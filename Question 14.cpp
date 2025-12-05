#include<iostream>
using namespace std;

float CalculateInches(float millimeters){
    return millimeters / 25.4;
}

int main(){

    float mm;

    cout<<"Enter length in millimeters:";
    cin>>mm;

    cout<<"Length in inches = "<<CalculateInches(mm)<<endl;
    
    return 0;

}