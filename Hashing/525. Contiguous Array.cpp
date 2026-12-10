class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==0)
            nums[i]=-1;
        }
        int sum=0;
        int maxlen=0;
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++)
        {
            sum+=nums[i];
            if(sum==0)
            maxlen=max(maxlen,i+1);
            int rem=sum-0;
            if(mp.find(rem)!=mp.end())
            maxlen=max(maxlen,i-mp[rem]);
            if(mp.find(sum)==mp.end())
            mp[sum]=i;
        }
        return maxlen;
    }
};
