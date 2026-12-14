from collections import defaultdict

class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        
        count = defaultdict(int)
        for num in nums:
            count[num] += 1

        freq = [[] for _ in range(len(nums)+1)]

        for num,f in count.items():
            freq[f].append(num)

        res = []
        for f in reversed(freq):
            for num in f:
                if k:
                    res.append(num)
                    k -= 1
                else: break
            if not k: break

        return res
