class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> store;
        vector<double> stack;

        for (int i = 0; i < position.size(); ++i)
        {
            store.push_back({position[i], speed[i]});
        }

        sort(store.rbegin(), store.rend());
        for (auto pair : store)
        {
            stack.push_back((double) (target - pair.first)/pair.second);

            if (stack.size() >= 2 && stack.back() <= stack[stack.size() - 2])
            {
                stack.pop_back();
            }
        }
        return stack.size();
    }
};
