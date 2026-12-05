class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        std::size_t cur = 0, cur1 = 0, cur2 = 0;
        vector<int> nums(m + n);
        while (cur1 < m && cur2 < n)
        {
            if (nums1[cur1] <= nums2[cur2]) nums[cur++] = nums1[cur1++];
            else nums[cur++] = nums2[cur2++];
        }

        while (cur1 < m) nums[cur++] = nums1[cur1++];
        while (cur2 < n) nums[cur++] = nums2[cur2++];
        for (std::size_t i = 0; i < m + n; i++) nums1[i] = nums[i];
    }
};

////////////////////////////////////////////////////////////
class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int cur = m + n - 1, cur1 = m - 1, cur2 = n - 1;
        while (cur1 >= 0 && cur2 >= 0)
        {
            if (nums1[cur1] >= nums2[cur2]) nums1[cur--] = nums1[cur1--];
            else nums1[cur--] = nums2[cur2--];
        }
        while (cur2 >= 0) nums1[cur--] = nums2[cur2--];
    }
};