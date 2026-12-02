class Solution {
public:
    vector<string> removeInvalidParentheses(string s) {
        vector<string> ans;
        unordered_set<string> visited;
        queue<string> q;

        q.push(s);
        visited.insert(s);

        bool found = false;

        while (!q.empty()) {

            if (isValid(q.front())) {
                ans.push_back(q.front());
                found = true;
            }

            if (found) {
                q.pop();
                continue;
            }

            string temp = q.front();
            q.pop();

            for (int i = 0; i < temp.length(); i++) {

                if (temp[i] != '(' && temp[i] != ')')
                    continue;

                string next = temp.substr(0, i) + temp.substr(i + 1);

                if (visited.find(next) == visited.end()) {
                    visited.insert(next);
                    q.push(next);
                }
            }
        }

        return ans;
    }

private:
    bool isValid(string s) {
        int count = 0;

        for (char ch : s) {
            if (ch == '(')
                count++;

            else if (ch == ')') {
                count--;

                if (count < 0)
                    return false;
            }
        }

        return count == 0;
    }
};