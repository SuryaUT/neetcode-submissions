class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> count;
        vector<vector<int>> freq(nums.size() + 1);

        for(int num:nums){
            count[num]++;
        }

        for(auto& [num,f]:count){
            freq[f].push_back(num);
        }

        vector<int> res;

        for(int i = freq.size() - 1; i >= 0; i--){
            for(int num:freq[i]){
                if(res.size() < k){
                    res.push_back(num);
                }
            }

            if(res.size() >= k) break;
        }

        return res;
    }
};
