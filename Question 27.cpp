#include<iostream>
using namespace std;

int ConvertTime(int hours,int minutes,int seconds){
    float total_seconds;
    total_seconds = (hours * 3600) + (minutes * 60) + seconds;
    return total_seconds;
}
int main(){
    int hours,minutes,seconds;
    cout<<"Enter hours: ";
    cin>>hours;
    cout<<"Enter minutes: ";
    cin>>minutes;
    cout<<"Enter seconds: ";
    cin>>seconds;

    cout<<"Total time in seconds: "<<ConvertTime(hours,minutes,seconds)<<endl;

    return 0;
}