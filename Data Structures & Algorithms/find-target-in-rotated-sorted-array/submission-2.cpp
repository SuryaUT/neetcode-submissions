class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size() - 1;

        //find start
        while(l <= r){
            int mid = (l+r)/2;

            if(nums[mid] < nums[l]){
                r = mid;
            } else if(nums[mid] > nums[r]){
                l = mid + 1;
            } else {
                break; //l = lowest val
            }
        }

        //which half is target in?
        if(target <= nums[nums.size() - 1]){
            r = nums.size() - 1;
        } else {
            r = l - 1;
            l = 0;
        }
        
        //search that half
        while(l <= r){
            int mid = (l+r)/2;

            if(target < nums[mid]){
                r = mid - 1;
            } else if(target > nums[mid]){
                l = mid + 1;
            } else {
                return mid;
            }
        }

        return -1; //target doesnt exist
    }
};
