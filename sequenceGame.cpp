#include<iostream>
#include<vector>
using namespace std;
int main(){
int t,n,x,j=0;
cin>>t;
vector<vector<int>> ans(t); 
while(t--)
{
cin>>n;
vector<int> v;
int flag=1;
int k=n;
while(n--)
{
cin>>x;
if(n+1!=k && v.back()>x) v.push_back(1);
v.push_back(x);
}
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
