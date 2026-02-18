#include<iostream>
using namespace std;

int main()
{
 int q;
 float p,amt;
 cin>>q>>p;
 amt=q*p;
 amt=amt-(amt*20/100);
 cout<<amt;
 return 0;
}
