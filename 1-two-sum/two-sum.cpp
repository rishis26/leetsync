class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        int n = nums.size();

        // Store value and original index
        vector<pair<int, int>> arr;

        for(int i = 0; i < n; i++) {
            arr.push_back({nums[i], i});
        }

        // Sort according to values
        sort(arr.begin(), arr.end());

        // Two pointers
        int i = 0;
        int j = n - 1;

        while(i < j) {

            int sum = arr[i].first + arr[j].first;

            if(sum == target) {
                return {arr[i].second, arr[j].second};
            }

            else if(sum > target) {
                j--;
            }

            else {
                i++;
            }
        }

        return {};
    }
};