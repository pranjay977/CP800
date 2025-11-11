#include<iostream>
#include<vector>    
using namespace std;
int main()
{
int t,k,num,n,j=0,prev,x,flag;
cin>>t;
vector<char> ans(t);
while(t--)
{
cin>>n>>x;
int i=0;
k=n;
flag=0;
while(n--)
{
cin>>num;
if((n+1)==k) 
{
prev=num;
continue;
}
if(num<prev) flag=1;
prev=num;
}
if(!flag || x>1) 
{
ans[j++]='Y';
continue;
}
ans[j++]='N';
}
for(char c:ans) 
{
if(c=='N') cout<<"NO"<<endl;
else cout<<"YES"<<endl;
}
return 0;
}