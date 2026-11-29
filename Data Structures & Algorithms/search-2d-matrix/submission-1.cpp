class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int l = 0;
        int r = matrix[0].size()*matrix.size() - 1;
        int cols = matrix[0].size();

        while(l <= r){
            int mid = (l+r)/2;
            int val = matrix[mid/cols][mid%cols];

            if(val < target){
                l = mid + 1;
            } else if(val > target){
                r = mid - 1;
            } else { 
                return true;
            }
        }

        return false;
    }
};
