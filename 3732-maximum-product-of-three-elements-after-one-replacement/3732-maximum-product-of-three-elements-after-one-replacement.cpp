class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        return max((100000LL)*nums[n-2]*nums[n-1],max((-100000LL)*nums[0]*nums[n-1],(100000LL)*nums[0]*nums[1]));
    }
};