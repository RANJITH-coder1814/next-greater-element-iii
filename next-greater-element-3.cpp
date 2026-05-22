class Solution {
public:
    int nextGreaterElement(int n) {
        string s = to_string(n);

        int i = s.size() - 2;

        // Find first decreasing digit from right
        while (i >= 0 && s[i] >= s[i + 1]) {
            i--;
        }

        // No greater permutation exists
        if (i < 0) {
            return -1;
        }

        int j = s.size() - 1;

        // Find next greater digit
        while (s[j] <= s[i]) {
            j--;
        }

        swap(s[i], s[j]);

        // Reverse remaining part
        reverse(s.begin() + i + 1, s.end());

        long long ans = stoll(s);

        // Check 32-bit integer range
        if (ans > INT_MAX) {
            return -1;
        }

        return (int)ans;
    }
};
