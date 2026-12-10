class Solution {
public:
    int findMin(vector<int>& nums) {
        // int n = nums.size();
        // int low = 0;
        // int high = n - 1;

        // while (low < high) {

        //     int mid = low + (high - low) / 2;

        //     if (nums[mid] > nums[high]) {
        //         low = mid + 1;
        //     }

        //     else {
        //         high = mid;
        //     }
        // }

        // return nums[low];

        int n = nums.size();
        int low = 0;
        int high = n - 1;
        int target = INT_MAX;

        while (low < high) {

            int mid = low + (high - low) / 2;

            if (nums[mid] < target) {
                target = nums[mid];
            }

            if (nums[mid] > nums[high]) {
                low = mid + 1;
            }
            else if (nums[mid] < nums[high]) {
                high = mid;
            }
            else {
                high--;
            }
        }

        return min(target, nums[low]);
    }
};