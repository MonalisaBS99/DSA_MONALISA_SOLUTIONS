class Solution {
  public:
    int maxLength(vector<int>& arr) {
        // code here
        int maxlen=0;
        int n=arr.size();
        int sum=0;
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++)
        {
            sum+=arr[i];
            if(sum==0)
            {
                maxlen=max(maxlen,i+1);
            }
            int rem=sum-0;//k==0
            if(mp.find(rem)!=mp.end())
            {
                maxlen=max(maxlen,i-mp[rem]);
            }
            if(mp.find(sum)==mp.end())
            mp[sum]=i;
        }
        return maxlen;
    }
};
