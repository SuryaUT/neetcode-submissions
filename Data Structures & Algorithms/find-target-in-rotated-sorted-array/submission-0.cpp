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

        int start = l; //save start

        //search right side
        r = nums.size() - 1;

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

        if(start == 0) return -1; //if not rotated then target doesnt exist

        //search left side
        l = 0;
        r = start - 1;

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
