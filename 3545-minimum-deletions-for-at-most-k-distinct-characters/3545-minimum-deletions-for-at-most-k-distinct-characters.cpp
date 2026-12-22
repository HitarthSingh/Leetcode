
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for(char ch : s) {
            mp[ch]++;
        }
        vector<int> counts;
        for(auto it : mp) {
            counts.push_back(it.second);
        }
        sort(counts.begin(), counts.end());
        int d = counts.size() - k;
        if(d <= 0) return 0;
        int ans = 0;
        for(int i = 0; i < d; i++) {
            ans += counts[i];
        }
        return ans;
    }
};
