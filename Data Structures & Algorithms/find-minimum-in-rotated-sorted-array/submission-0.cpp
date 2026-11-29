class Solution {
public:
    int findMin(vector<int> &nums) {
        int l = 0;
        int r = nums.size() - 1;

        while(l < r){
            int mid = (l+r)/2;

            if(nums[mid] < nums[l]){
                r = mid;
            } else if(nums[mid] > nums[r]){
                l = mid + 1;
            } else {
                return nums[l];
            }
        }

        return nums[l];
    }
};
