#include<iostream>
#include<vector>
#define ll long long int
using namespace std;
int main()
{
ll t,n,x,j=0;
cin>>t;
vector<ll> ans(t);
while(t--)
{
cin>>n;
vector<ll> v1(n);
ll prd=1,i=0;
ll twoCnt=0;
while(n--)
{
cin>>x;
if(x==2) twoCnt++;
v1[i++]=twoCnt;
}
int flag=-1;
i=0;
for(ll e:v1)
{
if(e==twoCnt-e) 
{
flag=i+1;
break;
}
i++;
}
ans[j++]=flag;
}
for(int e:ans) cout<<e<<endl;
return 0;
}