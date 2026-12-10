class Solution {
public:
    string simplifyPath(string path) {
        stack<string> st;
        string temp;
        path += '/';

        for (char c : path) {
            if (c == '/') {
                if (temp == "..") {
                    if (!st.empty()) {
                        st.pop();
                    }
                } else if (!temp.empty() && temp != ".") {
                    st.push(temp);
                }
                temp.clear();
            } else {
                temp += c;
            }
        }

        string ans;
        while (!st.empty()) {
            ans = "/" + st.top() + ans;
            st.pop();
        }

        return ans.empty() ? "/" : ans;
    }
};