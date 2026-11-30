class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        vector<pair<int, int>> stack;
        int res = 0;

        for (int i = 0; i < heights.size(); ++i)
        {
            int start = i;
            while (!stack.empty() && stack.back().second >= heights[i])
            {
                auto pair = stack.back();
                stack.pop_back();
                int index = pair.first;
                int height = pair.second;

                res = max(res, height * (i - index));
                start = index;
            }
            stack.push_back({start, heights[i]});
        }

        while (!stack.empty())
        {
            auto pair = stack.back();
            stack.pop_back();
            res = max(res, pair.second * ((int)heights.size() - pair.first));
        }
        return res;
    }
};
