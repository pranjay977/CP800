#include<iostream>
#include<vector>
using namespace std;
int main(){
int t,n,x,cnt,j=0;
cin>>t;
vector<int> ans(t);
while(t--){
cin>>n;
n--;
cnt=0;
while(n--)
{
cin>>x;
cnt+=x;
}
ans[j++]=(-1)*cnt;
}
for(int e:ans) cout<<e<<endl;
}