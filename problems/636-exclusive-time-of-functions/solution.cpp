class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        vector<int> ans(n, 0);
        stack<int> st;
        int prev = 0;
        for (string log : logs) {
            int p1 = log.find(':');
            int p2 = log.find(':', p1 + 1);
            int id = stoi(log.substr(0, p1));
            string type = log.substr(p1 + 1, p2 - p1 - 1);
            int t = stoi(log.substr(p2 + 1));

            if (type == "start") {
                if (!st.empty()) ans[st.top()] += t - prev;
                st.push(id);
                prev = t;
            } else {
                ans[st.top()] += t - prev + 1;
                st.pop();
                prev = t + 1;
            }
        }
        return ans;
    }
};