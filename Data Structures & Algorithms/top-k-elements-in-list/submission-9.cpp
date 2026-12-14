class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> count;

        for(int num:nums){
            count[num]++;
        }

        vector<vector<int>> freq(nums.size()+1);

        for(auto& [num,f]:count){
            freq[f].push_back(num);
        }

        vector<int> res;
        for(int i = nums.size(); i >= 0; i--){
            for(int num:freq[i]){
                if(k){
                    res.push_back(num);
                    k--;
                }
            }
            if(!k) break;
        }
        return res;
    }
};
