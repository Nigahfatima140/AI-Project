#include<iostream>
using namespace std;

int product(int n1,int n2,int n3){
    int pro;
    pro = n1*n2*n3;
    return pro;
}

int main(){
    
    int a,b,c;
    a = b = c = 3;

    cout<<"Product of 3 numbers is "<<product(a,b,c)<<endl;

    return 0;

}