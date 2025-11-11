#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,x,n,j=0;
cin>>t;
vector<int> ans(t);
while(t--)
{
cin>>n;
int maxZero=0;
int zeroCnt=0;
while(n--)
{
cin>>x;
if(x==0) zeroCnt++;
else zeroCnt=0;
if(zeroCnt>maxZero) maxZero=zeroCnt;
}
ans[j++]=maxZero;
}
for(int e:ans) cout<<e<<endl;
return 0;
}