#include<iostream>
using namespace std;
int main()
{
int n,x,min=INT_MAX;
cin>>n;
while(n--)
{
cin>>x;
if(abs(x)<min) min=abs(x);
}
cout<<min<<endl;
return 0;
}