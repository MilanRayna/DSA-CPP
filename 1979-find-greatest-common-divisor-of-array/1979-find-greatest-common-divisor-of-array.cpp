class Solution {
public:
    int findGCD(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int f=nums[0];
        int l=nums[nums.size()-1];
        return gcd(f,l);

    }
};