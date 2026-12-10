class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        int m = operations.size();
        for(int i=m-1; i>=0; i--) {
            if(mp.find(operations[i][1]) != mp.end()) {
                mp[operations[i][0]] = mp[operations[i][1]];
            }
            else mp[operations[i][0]] = operations[i][1];
        }
        for(int i=0; i<nums.size();i++) {
            if(mp.find(nums[i]) != mp.end()){
                nums[i] = mp[nums[i]];
            }
        }
        return nums;
    }
};