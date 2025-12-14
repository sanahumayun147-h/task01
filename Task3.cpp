#include<iostream>
using namespace std;
int main() {
int S1;
cout<<"enter side 1 : ";
cin>>S1;
int S2;
cout<<"enter side 2 : ";
cin>>S2;
int S3;
cout<<"enter side 3 : ";
cin>>S3;
if (S1*S1==S2*S2 + S3*S3 || S2*S2==S1*S1 + S3*S3 || S3*S3==S1*S1 + S2*S2)
{
cout<<"right angle triangle";
}
else 
{
cout<<"not a right angle triangle";
}
return 0;
}