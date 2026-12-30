class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int n = nums.size();

        int mini = INT_MAX;
        int maxi = INT_MIN;

        for(int i = 1; i < n; i++) {
            if(nums[i] < nums[i-1]) {
                mini = min(mini, nums[i]);
            }
        }

        for(int i = n-2; i >= 0; i--) {
            if(nums[i] > nums[i+1]) {
                maxi = max(maxi, nums[i]);
            }
        }

        if(mini == INT_MAX) return 0;

        int st = 0, end = 0;

        for(int i = 0; i < n; i++) {
            if(nums[i] > mini) {
                st = i;
                break;
            }
        }

        for(int i = n-1; i >= 0; i--) {
            if(nums[i] < maxi) {
                end = i;
                break;
            }
        }

        return end - st + 1;
    }
};