#include <iostream>
using namespace std;

int calculateMonths(int y){
    return y * 12;
}
int main()
{
    int year = 14;
    cout << " months = "<< calculateMonths(year) << endl;

    return 0;
}