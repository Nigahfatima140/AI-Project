#include <iostream>
using namespace std;

int ComputeDisc(int a , int b , int c){
    
    int disc=(b*b)-(4*a*c);
    return disc;
}

int main()
{
    int a,b,c;
    cout<<"Enter a: ";
    cin>>a;
    cout<<"Enter b: ";
    cin>>b;
    cout<<"Enter c: ";
    cin>>c;
    
    cout<<"disc = "<< ComputeDisc(a,b,c)<<endl;
    

    return 0;
}