#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,n,x,j=0;
cin>>t;
vector<char> ans(t);
while(t--)
{
cin>>n;
if(n%3) ans[j++]='f';
else ans[j++]='s';
}
for(char c:ans){
if(c=='f') cout<<"First"<<endl;
else cout<<"Second"<<endl;
}
return 0;
}