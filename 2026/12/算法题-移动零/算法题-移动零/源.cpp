class Solution
{
public:
    void moveZeroes(vector<int>& nums) {
        for (int i = 0, cur = -1; i < nums.size(); i++)
        {
            if (nums[i])
            {
                swap(nums[cur + 1], nums[i]);
                cur++;
                //swap(nums[++cur], nums[i])
            }
        }
    }
};