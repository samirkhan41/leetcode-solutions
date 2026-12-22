
class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};

        for (char c : s) {
            freq[c - 'a']++;
        }

        vector<int> v;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        sort(v.rbegin(), v.rend());

        int ans = 0;

        for (int i = k; i < v.size(); i++) {
            ans += v[i];
        }

        return ans;
    }
};
