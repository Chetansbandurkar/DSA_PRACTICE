class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {

        map<int, int> mp;
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for (auto& it : op) {
            int oldV = it[0];
            int newV = it[1];
            int ind = mp[oldV];

            nums[ind] = newV;
            mp.erase(oldV);
            mp[newV] = ind;
        }

        return nums;
    }
};