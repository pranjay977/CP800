#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,n,j=0;
cin>>t;
vector<int> ans(t);
while(t--)
{
cin>>n;
string str;
cin>>str;
if(n==0) 
{
ans[j++]=0;
continue;
}
int e=0;
int k=n-1;
while(e<k)
{
if(str[e]=='0' && str[k]=='0') break;
if(str[e]=='1' && str[k]=='1') break;
e++;
k--;
}
if(e>k) ans[j++]=0;
else ans[j++]=abs(k-e)+1;
}
for(int e:ans) cout<<e<<endl;
return 0;
}