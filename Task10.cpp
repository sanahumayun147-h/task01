#include<iostream>
using namespace std;
int main() {
int a;
int b;
cout<<"enter a number a : ";
cin>>a;
cout<<"enter a number b : ";
cin>>b;
int c;
while(b!=0)
{
c=b;
b=a%b;
a=c;
}
cout<<a;
return 0;
}