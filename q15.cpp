#include<iostream>
using namespace std;

int main()
{
 int n,x,m;
 cin>>n;
 cin>>m;

 for(int i=1;i<n;i++)
 {
  cin>>x;
  if(x>m)
   m=x;
 }
 cout<<m;
}
