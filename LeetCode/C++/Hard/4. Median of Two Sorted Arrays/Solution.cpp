class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int> a;
        a.reserve(nums1.size() + nums2.size());

        for (int x : nums1) a.push_back(x);
        for (int x : nums2) a.push_back(x);

        sort(a.begin(), a.end());

        int n = (int)a.size();

        if (n % 2 == 1) {
            return (double)a[n / 2];
        } else {
            return ((double)a[n / 2 - 1] + (double)a[n / 2]) / 2.0;
        }
    }
};