int findFloor(int* arr, int n, int x) {
    // code here
    int floor=-1;
   
    int high=n-1;
    int low=0;
    int mid;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(arr[mid]<=x)
        {
            floor=mid;
            low=mid+1;
        }
        else
        high=mid-1;
        
    }
    return floor;
}
