#include<iostream>
using namespace std;

int main()
{
 int ch;
 float a,b;
 cin>>a>>b>>ch;

 if(ch==1) cout<<a+b;
 else if(ch==2) cout<<a-b;
 else if(ch==3) cout<<a*b;
 else if(ch==4) cout<<a/b;
 else cout<<"Wrong choice";
}
