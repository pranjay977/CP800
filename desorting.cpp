#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,n,gap,val1,val2,prev,minGap,x,k,j=0;
cin>>t;
vector<int> ans(t);
while(t--)
{
cin>>n;
k=n;
int flag=0;
while(n--){
cin>>x;
if(n+1==k) minGap=INT_MAX;
else if(!flag)
{
gap=x-prev;
if(gap<0) flag=1;
else if(gap<minGap)
{
minGap=gap;
val1=prev;
val2=x;
}
}
prev=x;
}
if(flag) ans[j++]=0;
else ans[j++]=(minGap)/2+1;
}
for(int e:ans) cout<<e<<endl;
return 0;
}