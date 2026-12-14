#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int n;
string s;
cin>>n;
cin>>s;
int c=0;
for(int i=0;i<s.size();i++)
{
    if(s[i]=='a'||s[i]=='e'||s[i]=='o'||s[i]=='u'||s[i]=='i')
    c++;
}
cout<<c;
}
