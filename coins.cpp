#include<iostream>
#include<vector>
using namespace std;
int main()
{
long long int  t,e,k,n,y,j=0;
cin>>t;
vector<char> ans(t);
while(t--)
{
cin>>n>>y;
if(n%2==0) ans[j++]='Y';
else 
{
if(y%2) ans[j++]='Y';
else ans[j++]='N';
}
}
for(char g:ans)
{
if(g=='N') cout<<"NO"<<endl;
else cout<<"YES"<<endl;
}
return 0;
}