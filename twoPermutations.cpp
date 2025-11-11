#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,n,a,b,j=0;
cin>>t;
vector<char> ans(t);
while(t--)
{
cin>>n>>a>>b;
if(n==1)
{
ans[j++]='Y';
continue;
}
if(n-(a+b)>=2) ans[j++]='Y';
else if(n==a && n==b) ans[j++]='Y';
else ans[j++]='N';
}
for(char c:ans) 
{
if(c=='Y') cout<<"YES"<<endl;
else cout<<"No"<<endl;
}

return 0;
}