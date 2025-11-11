#include<iostream>
#include<vector>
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
prev=0;
flag=0;
while(n--) cin>>v[i++];
if(v[0]==1) ans[j++]='Y';
else ans[j++]='N';
}
for(char c:ans) {
if(c=='Y') cout<<"YES"<<endl;
else cout<<"NO"<<endl;
}
return 0;
}