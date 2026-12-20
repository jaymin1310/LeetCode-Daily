class Solution {
public:
    long long sumMax(vector<int>& a) {
        int n = a.size();

        vector<int> left(n), right(n);
        stack<int> st;

        // Previous strictly greater
        for (int i = 0; i < n; i++) {
            while (!st.empty() && a[st.top()] <= a[i])
                st.pop();

            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while (!st.empty())
            st.pop();

        // Next greater or equal
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && a[st.top()] < a[i])
                st.pop();

            right[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            long long L = i - left[i];
            long long R = right[i] - i;

            ans += 1LL * a[i] * L * R;
        }

        return ans;
    }

    long long sumMin(vector<int>& a) {
        int n = a.size();

        vector<int> left(n), right(n);
        stack<int> st;

        // Previous strictly smaller
        for (int i = 0; i < n; i++) {
            while (!st.empty() && a[st.top()] >= a[i])
                st.pop();

            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while (!st.empty())
            st.pop();

        // Next smaller or equal
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && a[st.top()] > a[i])
                st.pop();

            right[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            long long L = i - left[i];
            long long R = right[i] - i;

            ans += 1LL * a[i] * L * R;
        }

        return ans;
    }

    long long subArrayRanges(vector<int>& nums) {
        return sumMax(nums) - sumMin(nums);
    }
};