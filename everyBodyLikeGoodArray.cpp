#include<iostream>
#include<vector>
using namespace std;
int sameParity(int a,int b)
{
if(a%2==0 && b%2==0) return 1;
if(a%2 && b%2) return 1;
return 0;
}
int main()
{
int t,n,prev,x,j=0;
cin>>t;
vector<int> ans(t);
while(t--)
{
cin>>n;
int k=n;
int operationCount=0;
while(n--)
{
cin>>x;
if(n+1!=k) if(sameParity(x,prev))  operationCount++;
prev=x;
}
ans[j++]=operationCount;
}
for(int e:ans) cout<<e<<endl;
return 0;
}