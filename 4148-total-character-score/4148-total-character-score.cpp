class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> v(26, 0);

        for(int i = 0; i < limits.size(); i++) {
            v[chars[i] - 'a'] = limits[i];
        }

        int ans = 0;

        for(int i = 0; i < word.length(); i++) {
            if(v[word[i] - 'a'] > 0) {
                ans++;
                v[word[i] - 'a']--;
            }
        }

        return ans;
    }
};