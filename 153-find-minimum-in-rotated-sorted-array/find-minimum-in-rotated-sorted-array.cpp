class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int lo =  0;
        int hi = n-1;
        int mini;

        if(n==1 || nums[0] < nums[hi]) return nums[0];
        
        while(lo<=hi) {
            int mid = lo + (hi-lo)/2;
            if(nums[0] <= nums[mid]) lo = mid+1;
            else {
                mini = nums[mid];
                hi = mid-1;
            }
        }
        return mini;
    }
};