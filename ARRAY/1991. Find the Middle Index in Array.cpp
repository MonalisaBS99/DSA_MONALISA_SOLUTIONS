class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int pre[nums.size()];
        int suf[nums.size()];
        pre[0]=0;
        for(int i=1;i<nums.size();i++)
        {
            pre[i]=pre[i-1]+nums[i-1];
        }
        suf[nums.size()-1]=0;
        for(int i=nums.size()-2;i>=0;i--)
        {
            suf[i]=suf[i+1]+nums[i+1];
        }
        for(int i=0;i<nums.size();i++)
        {
            if(pre[i]==suf[i])return i;
        }  
        return -1;
          }
};
