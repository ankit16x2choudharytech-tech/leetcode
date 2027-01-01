class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int n = s.length();
        int m = t.length();
        string s1; 
        string t1;

        for (int i = 0; i < n; i++) {
            if (s[i] == '#') {
                if (!s1.empty()) { 
                    s1.pop_back();
                }
            } else {
                s1.push_back(s[i]);
            }
        }

        for (int i = 0; i < m; i++) {
            if (t[i] == '#') { 
                if (!t1.empty()) { 
                    t1.pop_back();
                }
            } else {
                t1.push_back(t[i]);
            }
        }

        if (s1.length() != t1.length()) {
            return false;
        }

        bool isexist = true;
        for (int i = 0; i < s1.length(); i++) {
            if (s1[i] != t1[i]) {
                isexist = false;
                break;
            }
        }
        return isexist;
    }
};