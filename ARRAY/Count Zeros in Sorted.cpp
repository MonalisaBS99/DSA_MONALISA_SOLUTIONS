class Solution {
  public:
    int countZeroes(vector<int> &arr) {
        // code here
        int cz=0;
        for(int i=0;i<arr.size();i++)
        {
            if(arr[i]==0)
            cz+=1;
        }
        return cz;
    }
};
