#include<iostream>
#include<vector>
#include<map>
using namespace std;
int main()
{
int t,n,i,x,flag,prev,j=0;
cin>>t;
vector<char> ans(t);
while(t--)
{
cin>>n;
vector<int> v(n);
i=0;
while(n--)  cin>>v[i++];
flag=0;
int val1=v[0],val2,val1Cnt=0,val2Cnt=-1;
for(int e:v) 
{
if(e==val1) val1Cnt++;
else if(val2Cnt==-1)
{
val2=e;
val2Cnt=1;
}
else if(e!=val1 && e!=val2) 
{
flag=1;
break;
}
else {
val2Cnt++;
}
}
if(flag) ans[j++]='N';
else{ 
if(val2Cnt!=-1 && abs(val1Cnt-val2Cnt)>1) ans[j++]='N';
else ans[j++]='Y';
}
}
for(char c:ans) {
if(c=='Y') cout<<"yes"<<endl;
else cout<<"no"<<endl;
}
return 0;
}