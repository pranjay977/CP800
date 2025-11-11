#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,n,x,val,k;
cin>>t;
vector<vector<int>> ans(t);
int i=0;
while(t--)
{
cin>>n;
val=n+1;
while(n--)
{
cin>>x;
k=val-x;
ans[i].push_back(k);
}
i++;
}
for(int i=0;i<ans.size();i++)
{
for(int e:ans[i]) cout<<e<<" ";
cout<<endl;
}
return 0;
}