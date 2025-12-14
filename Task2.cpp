#include<iostream>
using namespace std;
int main() {
int S;
S=400;
int J;
J=275;
char X;
cout<<"enter X : ";
cin>>X;
if(X=='S' || X=='s')
{
cout<<"senior person salary is "<<S;
}
else
{
if(X=='J'|| X=='j')
{
cout<<"junior person salary is "<<J;
}
else
{
cout<<"error";
}
}
return 0;
}
