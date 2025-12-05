#include <iostream>
using namespace std;

int AgeInMonths(int age_in_years){
    return age_in_years * 12;
}

int main()
{
    int AgeInYears;
    cout<<"Enter age in years:";
    cin>>AgeInYears;
    cout<<"Age in months = "<<AgeInMonths(AgeInYears)<<endl;

    return 0;
}