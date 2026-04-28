// 739. Daily Temperatures (LeetCode)
// Monotonic Stack — from right to left
// Time: O(n), Space: O(n)

#include <vector>
#include <stack>
using namespace std;

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> answer(n, 0);
        stack<int> st;                    // 存下标
        
        for (int i = n - 1; i >= 0; --i) {
            while (!st.empty() && temperatures[st.top()] <= temperatures[i]) {
                st.pop();
            }
            if (!st.empty()) {
                answer[i] = st.top() - i;
            }
            st.push(i);
        }
        return answer;
    }
};
