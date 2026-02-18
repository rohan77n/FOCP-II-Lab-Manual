#include<iostream>
using namespace std;

int main()
{
 int n;
 float p,t;
 cin>>n>>p;
 t=n*p;

 if(n>1000)
  t=t-(t*10/100);

 cout<<t;
}
