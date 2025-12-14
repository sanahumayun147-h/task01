#include<iostream>
using namespace std;
int main() {
cout<<"enter a number N : ";
int N;
cin>>N;
int X;
X=1;
int R;
while(X<=10)
{
R=N*X;
cout<<N;
cout<<"x";
cout<<X;
cout<<"=";
cout<<R<<endl;
X=X+1;
}
return 0;
}