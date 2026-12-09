class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        int n = nums.size();
        int l = 0;
        int cnt = 0;
        deque<int> max_dq, min_dq;
        for (int r = 0; r < n; r++) {
            while (!max_dq.empty() && nums[r] > max_dq.back()) {
                max_dq.pop_back();
            }
            max_dq.push_back(nums[r]);
            while (!min_dq.empty() && nums[r] < min_dq.back()) {
                min_dq.pop_back();
            }
            min_dq.push_back(nums[r]);

            while (max_dq.front() - min_dq.front() > limit) {
                if (nums[l] == max_dq.front()) {
                    max_dq.pop_front();
                }
                if (nums[l] == min_dq.front()) {
                    min_dq.pop_front();
                }
                l++;
            }
            cnt = max(cnt, r - l + 1);
        }
        return cnt;
    }
};