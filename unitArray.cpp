#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,x,n,j=0;
cin>>t;
vector<int> ans(t);
while(t--){
cin>>n;
int k=n;
int minusCnt=0;
int plusCnt=0;
while(n--)
{
cin>>x;
if(x<0) minusCnt++;
else plusCnt++;
}
int cnt=0;
if(minusCnt>plusCnt){
cnt=minusCnt-(k/2);
minusCnt-=cnt;
plusCnt+=cnt;
}
if(minusCnt%2) cnt++;
ans[j++]=cnt;
}
for(int e:ans) cout<<e<<endl;
return 0;
}