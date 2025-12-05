#include <iostream>
using namespace std;

void test(int n){
    if (n%2==0)
     cout<<n<<" is even"<<endl;
    else
     cout<<n<<" is odd"<<endl;
 }

int main()
{
    int num;
    cout<<"Enter an integer: ";
    cin>>num;
    
    test(num);

    return 0;
}