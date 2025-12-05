#include<iostream>
using namespace std;

float RupeesIntoDollars(float rupees,int conversion_rate){
    float dollars = rupees / conversion_rate;
    return dollars; 
}
int main(){
    
    int rupees = 12000;
    int conversion_rate = 60;

    cout<<"Rupees: "<<rupees<<endl;
    cout<<"Dollars: "<<RupeesIntoDollars(rupees,conversion_rate)<<endl;

    return 0;

}