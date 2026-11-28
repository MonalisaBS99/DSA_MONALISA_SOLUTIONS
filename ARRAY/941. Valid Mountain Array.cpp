class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        int n=arr.size();
        if(n<=2)return false;
        int i=0;
        int j=n-1;
        int counter=0;
        while(counter!=n)
        {
            if(arr[i]<arr[i+1]&&i<n-2)
            i++;
            if(arr[j]<arr[j-1]&&j>1)
            j--;
            if(i==j)
            return true;
            counter++;
        }
        return false;
    }
};
