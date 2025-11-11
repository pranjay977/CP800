#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,n,k,j=0;
cin>>t;
vector<vector<int>> ans(t);
while(t--)
{
cin>>n>>k;
if(n<k || n%k)
{
vector<int> v;
v.push_back(n);
ans[j++]=v;
continue;
}
if(n==k)
{
vector<int> v;
v.push_back(n-1);
v.push_back(1);
ans[j++]=v;
continue;
}
vector<int> v;
v.push_back(k+1);
v.push_back(n-(k+1));
ans[j++]=v;
}
for(int i=0;i<ans.size();i++)
{
cout<<ans[i].size()<<endl;
for(int e:ans[i]) cout<<e<<" ";
cout<<endl; 
}
return 0;
}