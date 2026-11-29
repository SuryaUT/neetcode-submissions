class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = 1;

        for(int i = 0; i < piles.size(); i++){
            if(piles[i] > r) r = piles[i];
        }

        int res = r;

        while(l <= r) {
            int k = (l+r)/2;
            long long time = 0;

            for(int i = 0; i < piles.size(); i++){
                time += (piles[i] + k - 1)/k;
                if(time > h) break;
            }

            if(time <= h) {
                r = k - 1;
                res = k;
            } else {
                l = k + 1;
            }
        }

        return res;
    }
};
