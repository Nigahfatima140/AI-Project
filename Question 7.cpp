#include <iostream>
using namespace std;

void TotalAndAverage(int m1, int m2, int m3 , int &total , int &average){
    total = m1+m2+m3;
    average= (m1+m2+m3)/3;
}

int main()
{
    int RollNo,average,total,m1,m2,m3;
    cout<<"Enter Roll Number:";
    cin>>RollNo;;
    cout<<"Enter marks of subject Programming Fundamental:";
    cin>>m1;
    cout<<"Enter marks of subject Introduction to Computing:";
    cin>>m2;
    cout<<"Enter marks of subject Computer Graphics:";
    cin>>m3;

    TotalAndAverage(m1,m2,m3,total,average);
    
    cout<< "Total marks = "<<total<<endl;
    cout<<"Average = "<< average<<endl;

    return 0;
}