class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        
        vector<long long> v;

        for(int i=0; i<n; i++)
            v.push_back(abs(nums[i]));

        sort(v.begin(), v.end(), greater<long long>());

        long long ans = 100000LL * v[0] * v[1];

        return ans;
    }
};