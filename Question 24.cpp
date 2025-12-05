#include<iostream>
using namespace std;

float TotalAndAverage(int m1, int m2, int m3,int m4,int m5, int &total){
    total = m1 + m2 + m3 + m4 + m5;
    float average = total / 5.0;
    return average;
}
int main(){
     
    int m1, m2, m3, m4, m5;
    int total;
    float avg;

    cout << "Enter marks of subject 1: ";
    cin >> m1;

    cout << "Enter marks of subject 2: ";
    cin >> m2;

    cout << "Enter marks of subject 3: ";
    cin >> m3;

    cout << "Enter marks of subject 4: ";
    cin >> m4;

    cout << "Enter marks of subject 5: ";
    cin >> m5;

    avg = TotalAndAverage(m1, m2, m3, m4, m5, total);

    cout << "\nTotal Marks: " << total << endl;
    cout << "Average Marks: " << avg << endl;

    return 0;

}
    