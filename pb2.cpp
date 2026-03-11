//swap mechanism
#include <iostream>
using namespace std;

void swapByValue(int a, int b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;

    cout<<"After swap by value: "<<a<<" "<<b<<endl;
}

void swapByReference(int &a, int &b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;

    cout<<"After swap by reference: "<<a<<" "<<b<<endl;
}

int main()
{
    int a,b;

    cout<<"Enter two numbers: ";
    cin>>a>>b;

    swapByValue(a,b);
    cout<<"Original values: "<<a<<" "<<b<<endl;

    swapByReference(a,b);
    cout<<"Final values: "<<a<<" "<<b<<endl;

    return 0;
}