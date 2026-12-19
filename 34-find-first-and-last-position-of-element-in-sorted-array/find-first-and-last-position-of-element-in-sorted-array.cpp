class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int lo = 0;
        int hi = nums.size()-1;
        int lb =-1;
        int ub = -1;
        while(lo<=hi) {
            int mid = lo + (hi-lo)/2;
            if(nums[mid] == target){
                hi = mid-1;
                lb=mid;
            }
            else if(nums[mid]> target) hi = mid-1;
            else lo = mid+1;
        }
        lo=0, hi = nums.size()-1;
        while(lo<=hi) {
            int mid = lo + (hi-lo)/2;
            if(nums[mid] == target){
                lo = mid+1;
                ub=mid;
            }
            else if(nums[mid] < target) lo = mid+1;
            else  hi= mid-1;
        }
        return {lb,ub};
    }
};