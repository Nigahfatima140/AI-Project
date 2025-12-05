#include <iostream>
using namespace std;

int getmax(int a , int b , int c , int d){
    
    int max = a;
    
    if (b > max)
    max = b;
    if (c > max)
    max = c;
    if (d > max)
    max = d;

    return max;
}

int main()
{
  int n1, n2 ,n3 ,n4;
    cout<< "Enter number 1: ";
    cin>>n1;
    cout<< "Enter number 2: ";
    cin>>n2;
    cout<< "Enter number 3: ";
    cin>>n3;
    cout<< "Enter number 4: ";
    cin>>n4;
    
    cout<< "The maximum number is "<< getmax(n1,n2,n3,n4)<<endl;

    return 0;
}