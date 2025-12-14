#include<iostream>
using namespace std;
int main() {
int N;
cout<<"enter N : ";
cin>>N;
int sum;
sum=0;
int i;
i=1;
while(i<=N)
{
sum=sum+i;
i=i+1;
}
cout<<"sum of the integers is : "<<sum;
return 0;
}

