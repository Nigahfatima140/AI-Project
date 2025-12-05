#include <iostream>
using namespace std;
float kilometers(float miles){
    return miles * 1.609;
}

int main()
{
    float miles = 2.5;
    cout<<miles<<" miles = "<<kilometers(miles)<<" Kilometers"<<endl;

    return 0;
}