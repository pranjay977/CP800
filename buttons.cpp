#include<iostream>
#include<vector>
using namespace std;
int main()
{
int a,b,c,t,j=0;
cin>>t;
vector<char> ans(t);
while(t--)
{
cin>>a>>b>>c;
if(c%2==0)
{
a=a-1;
if(a<b) ans[j++]='s';
else if(a>=b) ans[j++]='f';
}
else
{
b=b-1;
if(a<=b) ans[j++]='s';
else ans[j++]='f';
}
}
for(char c:ans) 
{
if(c=='f') cout<<"First"<<endl;
else cout<<"Second"<<endl;
}
return 0;
}