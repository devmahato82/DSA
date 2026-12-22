class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> f(26,0);

        for(int i=0; i<s.size(); i++) {
            f[s[i]-'a']++;
        }
        int ans=0;
        sort(f.begin(), f.end(), greater<int>());
        for(int i=k; i<26;i++) {
            ans += f[i];
        }
        return ans;
    }
};