//Function overloading - Area Calculation
#include <iostream>
using namespace std;

double area(double r)
{
    return 3.14*r*r;
}

int area(int l,int b)
{
    return l*b;
}

double area(double b,double h)
{
    return 0.5*b*h;
}

int main()
{
    cout<<"Circle area = "<<area(7.0)<<endl;
    cout<<"Rectangle area = "<<area(5,4)<<endl;
    cout<<"Triangle area = "<<area(6.0,3.0)<<endl;

    return 0;
}