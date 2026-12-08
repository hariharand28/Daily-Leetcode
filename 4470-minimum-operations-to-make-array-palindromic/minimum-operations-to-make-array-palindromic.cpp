
class Solution {
public:
    int minOperations(vector<int>& nums) {
        unordered_map<int, int> id;
        int d = 0;

        for (int x : nums) {
            if (!id.count(x))
                id[x] = d++;
        }

        vector<int> parent(d);
        iota(parent.begin(), parent.end(), 0);

        function<int(int)> find = [&](int x) {
            if (parent[x] != x)
                parent[x] = find(parent[x]);
            return parent[x];
        };

        int ans = 0;
        int i = 0, j = nums.size() - 1;

        while (i < j) {
            int x = find(id[nums[i]]);
            int y = find(id[nums[j]]);

            if (x != y) {
                parent[x] = y;
                ans++;
            }

            i++;
            j--;
        }

        return ans;
    }
};
