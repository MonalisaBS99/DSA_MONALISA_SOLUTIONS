class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int x,start;
        int maxlen=0;
        int j;
        int track;
        int len=0;
        int n=nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++)
        mp[nums[i]]=i;
        for(int i=0;i<n;i++)
        { len=0;
            start=nums[i];
            if(mp.find(start-1)==mp.end()){
              track=start;
            while(mp.find(track)!=mp.end())
            {
               len++;
                track=track+1;
            }
            maxlen=max(maxlen,len);
        
        }
        }
        return maxlen;
        }
};
