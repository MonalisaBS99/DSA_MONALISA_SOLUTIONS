class Solution {
public:
    int mySqrt(int x) {
       if(x<2)return x;
        long long low,high,mid;
        low=0;
        high=x/2;
        while(low<=high)
        {
            mid=(low)+(high-low)/2;
            if(mid*mid==x)
            return mid;
            if(mid*mid<x)
            {
                maxsqrt=mid;
                low=mid+1;
            }
            else
            high=mid-1;
        }
        return maxsqrt;
    }
};
