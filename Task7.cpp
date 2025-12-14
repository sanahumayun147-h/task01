#include<iostream>
using namespace std;
int main() {
cout<<"enter a number N : ";
int N;
cin>>N;
int i;
i=1;
while(i<=N)
{
if(i%2==0)
{
cout<<i<<endl;
}
i=i+1;
}
return 0;
}