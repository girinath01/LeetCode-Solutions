class Solution {
private:
    bool canhold(vector<int>& nums, int mid, int k) {
        int splitcount = 1 ;
        int subarrayTotal = 0;
        for (auto num : nums) {
            if (num + subarrayTotal > mid) {
                subarrayTotal=num;
                splitcount++;
                if (splitcount > k) {
                    return false;
                }
            }else{
                subarrayTotal+=num;
            }
        }
        return true;
    }

public:
    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);

        while (low <= high) {
            int mid = (low + high) / 2;

            if (canhold(nums, mid, k)) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};