#include<iostream>
#include<vector>
#include<map>
using namespace std;
int main()
{
int t,n;
cin>>t;
vector<pair<vector<int>,vector<int>>> ans(t);
int tt=0;
while(t--)
{
cin>>n;
int size=n;
vector<int> v(n);
int i=0;
int min=INT_MAX;
map<int,int> mp;
while(n--)
{
cin>>v[i++];
if(v[i-1]<=min) 
{
mp[v[i-1]]++;
min=v[i-1];
}
}
vector<int> b;
if(mp[min]==size) 
{
vector<int> a;
a.push_back(-1);
pair<vector<int>,vector<int>> p;
p.first=a;
p.second=b;
ans[tt++]=p;
continue;
}
else for(int i=0;i<mp[min];i++) b.push_back(min);
vector<int> c;
for(int e:v) if(e!=min) c.push_back(e);
pair<vector<int>,vector<int>> p;
p.first=b;
p.second=c;
ans[tt++]=p;
}
for(int i=0;i<ans.size();i++) 
{
pair<vector<int>,vector<int>> p=ans[i];
vector<int> a=p.first;
vector<int> b=p.second;
if(b.empty()) cout<<-1<<endl;
else 
{
cout<<a.size()<<" "<<b.size()<<endl;
for(int e:a) cout<<e<<" ";
cout<<endl;
for(int e:b) cout<<e<<" ";
cout<<endl;
}
}
return 0;
}