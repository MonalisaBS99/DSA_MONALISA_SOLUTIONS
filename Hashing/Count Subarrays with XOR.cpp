class Solution {
  public:
    long subarrayXor(vector<int> &arr, int k) {
        // code here
        unordered_map<int,int>mp;
        mp[0]=1;
        long count=0;
        int xor1=0;
        for(int i=0;i<arr.size();i++)
        {
            xor1^=arr[i];
            int x=xor1^k;
            count+=mp[x];
            mp[xor1]+=1;
        }
        return count;
    }
};
