class Solution {
  public:
    int longestSubarray(vector<int>& arr, int k) {
        // code here
        unordered_map<int,int>PrefixSum;
        int sum=0;
        int maxlen=0;
        for(int i=0;i<arr.size();i++)
        {
            sum+=arr[i];
            if(sum==k)
            maxlen=max(maxlen,i+1);
            int rem=sum-k;
            if(PrefixSum.find(rem)!=PrefixSum.end())
            maxlen=max(maxlen,i-PrefixSum[rem]);
            if(PrefixSum.find(sum)==PrefixSum.end())
            PrefixSum[sum]=i;
        }
        return maxlen;
    }
};
