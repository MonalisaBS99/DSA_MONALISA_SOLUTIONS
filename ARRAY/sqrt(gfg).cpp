int floorSqrt(int n) {
    // Your code goes here
    if(n<2)return n;
    int sqrt;
    int low,high,mid;
    low=0;
    high=n/2;
    while(low<=high)
    {
        mid=(high+low)/2;
        if(mid*mid==n){
        sqrt=mid;
        break;}
        if(mid*mid<n)
        {
            sqrt=mid;low=mid+1;
        }
        else
        high=mid-1;
    }
    return sqrt;
}
