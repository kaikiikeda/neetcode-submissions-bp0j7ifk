class Solution:
    def subsets(self, nums: List[int]) -> List[List[int]]:
        res = []
        store = []

        def dfs(i):
            if i >= len(nums):
                res.append(store.copy())
                return
            store.append(nums[i])
            dfs(i+1)
            store.pop()
            dfs(i+1)
        dfs(0)
        return res