class Solution {
  public:
    bool checkElements(int start, int end, vector<int> &arr) {
        // code here
        unordered_set<int>v(arr.begin(),arr.end());
        for(int i=start;i<=end;i++)
        {
            if(v.count(i)!=1)
            return false;
        }
        return true;
    }
};
