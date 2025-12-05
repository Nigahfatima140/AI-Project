#include<iostream>
using namespace std;

void AgeInMonthsDays(int ageInYears, int &ageInMonths, int &ageInDays){
    ageInMonths = ageInYears * 12;
    ageInDays = ageInYears * 365;
}

int main(){
    int age_in_years = 18;
    int age_in_months, age_in_days;

    AgeInMonthsDays(age_in_years,age_in_months,age_in_days);

    cout<<"Age in Years:"<<age_in_years<<endl;
    cout<<"Age in Months:"<<age_in_months<<endl;
    cout<<"Age in Days:"<<age_in_days<<endl;

    return 0;
}