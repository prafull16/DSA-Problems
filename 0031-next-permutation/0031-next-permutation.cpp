class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int i = n - 2;

        // Step 1: find the first index from the right where nums[i] < nums[i+1]
        while (i >= 0 && nums[i] >= nums[i + 1]) {
            i--;
        }

        // Step 2: if such an index exists, find the element just greater than nums[i]
        //         from the right side and swap
        if (i >= 0) {
            int j = n - 1;
            while (nums[j] <= nums[i]) {
                j--;
            }
            swap(nums[i], nums[j]);
        }

        // Step 3: reverse the suffix after i
        // (if i == -1, this reverses the whole array -> smallest permutation)
        reverse(nums.begin() + i + 1, nums.end());
    }
};