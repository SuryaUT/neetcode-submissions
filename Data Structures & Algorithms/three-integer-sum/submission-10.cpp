class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ret;

        for(int i = 0; i < nums.size()-2; i++){
            int l = i + 1;
            int r = nums.size() - 1;
            if (i > 0 && nums[i] == nums[i - 1]) continue;

            while(l < r){
                int sum = nums[i] + nums[l] + nums[r];
                if(sum > 0){
                    do{
                        r--;
                    } while(l<r && nums[r] == nums[r+1]);
                    
                } else if (sum < 0){
                    do{
                        l++;
                    }while(l<r && nums[l] == nums[l-1]);

                } else {
                    ret.push_back({nums[i],nums[l],nums[r]});
                    do{
                        r--;
                    } while(l<r && nums[r] == nums[r+1]);
                    do{
                        l++;
                    }while(l<r && nums[l] == nums[l-1]);
                }
            }
        }

        return ret;
    }
};
