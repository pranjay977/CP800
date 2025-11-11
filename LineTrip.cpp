#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,n,x,ep,endDist,dist,j=0;
cin>>t;
vector<int> ans(t);
while(t--)
{
cin>>n>>ep;
int max_dist=0;
int prevStation=0;
while(n--) 
{
cin>>x;
dist=x-prevStation;
if(!n) 
{
endDist=2*(ep-x);
if(endDist>max_dist) max_dist=endDist;
}
if(dist>max_dist) max_dist=dist;
prevStation=x;
}
ans[j++]=max_dist;
}   
for(int e:ans) cout<<e<<endl;
return 0;
}