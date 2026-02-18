#include<iostream>
#include<math.h>
using namespace std;

int main()
{
 float a,b,c,d;
 cin>>a>>b>>c;
 d=b*b-4*a*c;

 cout<<(-b+sqrt(d))/(2*a)<<" ";
 cout<<(-b-sqrt(d))/(2*a);
}
