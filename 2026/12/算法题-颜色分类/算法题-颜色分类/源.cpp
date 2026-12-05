class Solution {
public:
    void sortColors(vector<int>& nums) {
        std::size_t left = -1, i = 0, right = nums.size();
        while (i < right)
        {
            if (nums[i] == 1) ++i;
            else if (nums[i] == 0) std::swap(nums[++left], nums[i++]);
            else std::swap(nums[--right], nums[i]);
        }
    }
};