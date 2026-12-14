class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for(int i=0; i<s.length(); i++){
            if(!st.empty() && (s[i] == st.top() - 1 || s[i] == st.top() + 1 || s[i] == st.top() + 25 || s[i] == st.top() - 25)){
                st.pop();
                continue;
            }

            st.push(s[i]);
        }

        string ans = "";

        while(!st.empty()){
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};