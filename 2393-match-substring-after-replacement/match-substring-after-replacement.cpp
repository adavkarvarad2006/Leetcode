class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size(), m = sub.size();
        if(m > n) return false;

        bool canReplace[256][256] = {false};
        for(int c=0; c<256; c++)
            canReplace[c][c] = true;

        for(const auto &map : mappings){
            canReplace[(unsigned char)map[0]][(unsigned char)map[1]] = true;
        }

        for(int i=0; i<=n-m; i++){
            bool ok = true;
            for(int j=0; j<m; j++){
                if(!canReplace[(unsigned char)sub[j]][(unsigned char)s[i+j]]){
                    ok = false;
                    break;
                }
            }

            if(ok) return true;
        }

        return false;
    }
};