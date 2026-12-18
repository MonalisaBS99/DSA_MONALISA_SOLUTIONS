bool isVowelbig(char ch)
{
    if(ch=='A'||ch=='I'||ch=='O'||ch=='E'||ch=='U')
    return true;
    else
    return false;
}
bool isVowelsmall(char ch)
{
    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
    return true;
    else
    return false;
}
class Solution {
  public:
    string remConsonants(string &s) {
        // code here
        string ans;
        for(int i=0;i<s.size();i++)
        {
            if(isVowelbig(s[i])||isVowelsmall(s[i]))
            ans.push_back(s[i]);
        }
        return ans;
    }
};
