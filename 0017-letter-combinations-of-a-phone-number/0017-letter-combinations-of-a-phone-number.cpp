class Solution {
public:
    vector<string> letterCombinations(string digits) {
        vector<string> result;
        if (digits.empty()) return result;

        vector<string> mapping = {"", "", "abc", "def", "ghi", "jkl",
                                  "mno", "pqrs", "tuv", "wxyz"};
        string current;
        backtrack(0, digits, mapping, current, result);
        return result;
    }

private:
    void backtrack(int idx, const string& digits, const vector<string>& mapping,
                   string& current, vector<string>& result) {
        if (idx == digits.size()) {
            result.push_back(current);
            return;
        }
        for (char c : mapping[digits[idx] - '0']) {
            current.push_back(c);                              // choose
            backtrack(idx + 1, digits, mapping, current, result);
            current.pop_back();                                // undo
        }
    }
};