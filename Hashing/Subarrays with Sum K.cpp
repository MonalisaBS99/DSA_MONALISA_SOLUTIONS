class Solution {
  public:
    int cntSubarrays(vector<int> &arr, int k) {
        // code here
        int count=0;
       int sum=0;
        unordered_map<int,int>mp;
        mp[0]=1;
        for(int i=0;i<arr.size();i++)
        {
            sum+=arr[i];
            int rem=sum-k;
            count+=mp[rem];
            mp[sum]+=1;
        }
        return count;
    }
};
