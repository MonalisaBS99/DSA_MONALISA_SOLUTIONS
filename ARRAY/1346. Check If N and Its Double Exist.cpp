class Solution {
public:
    bool checkIfExist(vector<int>& arr) {
        unordered_map<int,int>mp;
        for(int i:arr)
        mp[i]++;
        for(int i=0;i<arr.size();i++)
        {  if(arr[i]==0)
        {
            if(mp[0]>1)return true;
        }
        else{
            if(mp.count(arr[i]*2)==1)
            return true;
        }
        }
        return false;
    }
};
