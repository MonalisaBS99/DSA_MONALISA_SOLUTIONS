bool palin(string s)
{
    int i=0;
    int j=s.size()-1;
    while(i<=j)
    {
        if(s[i]!=s[j])return false;
        i++;j--;
    }
    return true;
}
class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        string ans;
        for(int i=0;i<words.size();i++)
        {
            if(palin(words[i])==true)
            {
            ans=words[i];break;
        }
   
    }
    return ans;
    }
};
