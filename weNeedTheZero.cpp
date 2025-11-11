#include<iostream>
#include<vector>
#include<numeric>
using namespace std;
int main()
{
int t,x,n,j=0;
cin>>t;
vector<int> ans(t);
while(t--)
{
cin>>n;
int k=n;
int prev=0;
while(n--)
{
cin>>x;
prev^=x;
}
if(prev==0) ans[j++]=0;
else
{ 
if(k%2==0) ans[j++]=-1;
else ans[j++]=prev;
}
}
for(int e:ans) cout<<e<<endl;
return 0;
}