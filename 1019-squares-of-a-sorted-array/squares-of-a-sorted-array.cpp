
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans_un(n);
        int sq;

        for (int i = 0; i < n; i++) {
            sq = nums[i] * nums[i];
            ans_un[i] = sq;
        }

        sort(ans_un.begin(), ans_un.end());

        return ans_un;
    }
};
