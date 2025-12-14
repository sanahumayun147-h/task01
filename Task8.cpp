#include<iostream>
using namespace std;
int main() {
cout<<"enter a number N : ";
int N;
cin>>N;
int sum;
sum=0;
while(N!=0)
{
N=N/10;
sum=sum+1;
}
cout<<"number of integers are "<<sum;
return 0;
}