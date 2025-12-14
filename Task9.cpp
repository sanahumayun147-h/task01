#include<iostream>
using namespace std;
int main() {
cout<<"enter a number Z : ";
int Z;
cin>>Z;
int Fact;
Fact=1;
int X;
X=1;
char option;
while(X<=Z)
{
Fact=Fact*X;
X=X+1;
}
cout << Fact << endl;
cout<<"do you want to calculate again? : ";
cin>>option;
while(option=='Y')
{
cout<<"enter a number Z : ";
cin>>Z;
Fact=1;
X=1;
while(X<=Z)
{
Fact=Fact*X;
X=X+1;
}
cout<<Fact;
cout<<"do you want to calculate again?: ";
cin>>option;
}
if(option=='N')
cout<<"program has been exited";
else{}
return 0;
}