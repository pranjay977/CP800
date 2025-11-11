#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t,n,score,k,i,j=0;
char x;
cin>>t;
vector<int> ans(t);
int points[10][10] = {
	{1,1,1,1,1,1,1,1,1,1},
	{1,2,2,2,2,2,2,2,2,1},
	{1,2,3,3,3,3,3,3,2,1},
	{1,2,3,4,4,4,4,3,2,1},
	{1,2,3,4,5,5,4,3,2,1},
	{1,2,3,4,5,5,4,3,2,1},
	{1,2,3,4,4,4,4,3,2,1},
	{1,2,3,3,3,3,3,3,2,1},
	{1,2,2,2,2,2,2,2,2,1},
	{1,1,1,1,1,1,1,1,1,1}
};
while(t--){
n=10;
score=0;
int s=0;
while(n--)
{
k=10;
i=0;
while(k--)
{
cin>>x;
if(x=='X')  
{
score+=points[s][i];
}
i++;
}
s++;
}
ans[j++]=score;
}
for(int e:ans) cout<<e<<endl;
return 0;
}