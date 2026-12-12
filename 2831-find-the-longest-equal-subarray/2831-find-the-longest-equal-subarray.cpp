class Solution {
public:
    int longestEqualSubarray(vector<int>& nums, int k) {
        unordered_map<int,vector<int>>mp;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]].push_back(i);
        }

        int ans = 1;
        for(auto it: mp){
            int l = 0;
            for(int i=1;i<it.second.size();i++)
            {
                while(l<=i && ((it.second[i]-it.second[l]+1)- (i-l+1))>k)
                {
                    l++;
                }
                ans = max(ans , i-l+1);
            }


        }

        return ans ;
    }
};