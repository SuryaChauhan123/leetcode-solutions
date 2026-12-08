class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;

        vector<int> vectorStart(nums.begin(), nums.begin() + (n-k));
        vector<int> vectorEnd(nums.begin() + (n-k), nums.end());

        int j = 0;

        for(int i = 0; i < vectorEnd.size(); i++) {
            nums[j++] = vectorEnd[i];
        }

        for(int i = 0; i < vectorStart.size(); i++) {
            nums[j++] = vectorStart[i];
        }
    }
};