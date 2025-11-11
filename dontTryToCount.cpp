#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,n,xLen,sLen,j=0;
cin>>t;
vector<int> ans(t);
string str1,str2;
while(t--)
{
cin>>xLen>>sLen;
cin>>str1;
cin>>str2;
int i=str1.find(str2);
if(i!=-1) 
{
ans[j++]=0;
continue;
}
i=-1;
int cnt=0;
int flag=0;
while(1) 
{
str1+=str1;
cnt++;
if(str1.size()==str2.size())
{
i=str1.find(str2);
if(i!=-1) break;
}
if(str1.size()>str2.size())
{
i=str1.find(str2);
if(flag || i!=-1) break;
flag=1;
}
}
if(i!=-1) 
{
ans[j++]=cnt;
continue;
}
ans[j++]=-1;
}
for(int e:ans) cout<<e<<endl;
return 0;
}
