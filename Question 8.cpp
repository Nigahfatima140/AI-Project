#include <iostream>
using namespace std;

float TempInCelsius(float tempinfahrenheit){
    return 5.0/9.0*(tempinfahrenheit-32);
    
}

int main()
{
    float TempInFahrenheit;
    cout<<"Enter temperature in fahrenheit:";
    cin>> TempInFahrenheit;
    
    cout<<"Temperature in Celsius is  "<< TempInCelsius(TempInFahrenheit)<<endl;

    return 0;
}