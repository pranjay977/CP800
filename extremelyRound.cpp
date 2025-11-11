#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,oneDigits,digitCount,lastDigit,n,j=0;
cin>>t;
vector<int> ans(t);
while(t--)
{
cin>>n;
lastDigit=0;
digitCount=0;
while(n) 
{
digitCount++;
lastDigit=n;
n/=10;
}
oneDigits=9*(--digitCount)+lastDigit;
ans[j++]=oneDigits;
}
for(int e:ans) cout<<e<<endl;
return 0;
}