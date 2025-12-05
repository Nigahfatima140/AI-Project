#include <iostream>
using namespace std;

void swapValue(int &a , int &b){
    
int temp = a;
a = b;
b = temp;

}

int main()
{
    int x , y;
    cout << "Enter value of x before interchanging:";
    cin >> x;
    cout << "Enter value of y before interchanging:";
    cin >> y;
    
    swapValue(x,y);
    
    cout << "The value of x after interchanging is "<< x <<endl;
    cout << "The value of y after interchanging is "<< y <<endl;
    
    return 0;
}