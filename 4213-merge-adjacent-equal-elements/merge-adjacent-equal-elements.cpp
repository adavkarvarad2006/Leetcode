class Solution {
public:
    vector<long long> mergeAdjacent(vector<int>& nums) {
        stack<long long> st;

        int n = nums.size();

        for(int i=0; i<n; i++){
            long long a = nums[i];

            while(!st.empty() && st.top() == a){
                long long b = st.top();
                st.pop();
                a += b;
            }

            st.push(a);
        }

        vector<long long> ans;

        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};