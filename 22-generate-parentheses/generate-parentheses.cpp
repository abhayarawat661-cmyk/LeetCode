class Solution {
public:
    bool isValid(string s) {
        int count = 0;
        for (char c : s) {
            if (c == '(')
                count++;
            else
                count--;
            if (count < 0)
                return false;
        }
        return count == 0;
    }
    void generate(vector<string>& ans, string s, int n) {
        if (s.length() == 2 * n) {
            if (isValid(s))
                ans.push_back(s);
            return;
        }
        generate(ans, s + '(', n);
        generate(ans, s + ')', n);
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        generate(ans, "", n);
        return ans;
    }
};