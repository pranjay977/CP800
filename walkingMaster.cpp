#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,a,b,c,d,cnt,j=0;
cin>>t;
vector<int> ans(t);
while(t--)
{
cin>>a>>b>>c>>d;
int breadth=c-a;
int length=d-b;

if(breadth>length || d<b)
{
ans[j++]=-1;
continue;
}
a+=breadth;
b+=breadth;
if(a==c && b==d) 
{
ans[j++]=breadth;
continue;
}
length=d-b;
ans[j++]=breadth+(length*2);
}
for(int e:ans) cout<<e<<endl;
return 0;
}