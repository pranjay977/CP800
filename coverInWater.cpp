#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,n,j=0;
cin>>t;
vector<int> ans(t);
while(t--){
cin>>n;
string str;
cin>>str;
int emptyCnt=0;
int flag=0;
for(int i=0;i<str.size();i++)
{
if(i && i<str.size()-1 && str[i]=='.' && str[i-1]=='.' && str[i+1]=='.')
{
flag=1;
break;
}
else if(str[i]=='.') emptyCnt++;
}
if(flag) ans[j++]=2;
else ans[j++]=emptyCnt;
}
for(int e:ans) cout<<e<<endl;
return 0;
}