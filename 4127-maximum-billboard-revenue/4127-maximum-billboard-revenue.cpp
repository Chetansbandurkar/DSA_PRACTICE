using ll = long long;
ll mem[100005][2][2];

class Solution {
    int getNextPossibleIndex(int startIndex, vector<int>& positions, int minGapToBeTaken) {
        int n = positions.size();
        int l = startIndex, r = n-1;
        int ans = n;
        while(l <= r){
            int mid = (l+r) >> 1;

            if(positions[mid]-positions[startIndex] >= minGapToBeTaken){
                r = mid-1;
                ans = min(ans, mid);
            }else{
                l = mid+1;
            }
        }
        return ans;
    }

    ll f(int ind, bool isLastAt2xGap, bool digitalTaken, vector<int>& positions, vector<int>& revenue, int gap, ll boost) {
        int n = revenue.size();
        if(ind >= n) return 0;

        if(mem[ind][isLastAt2xGap][digitalTaken] != -1)
            return mem[ind][isLastAt2xGap][digitalTaken];

        ll ans = 0;
        // lets skip this
        ans = max(ans, f(ind+1, isLastAt2xGap, digitalTaken, positions, revenue, gap, boost));

        // lets take it
        ans = max(ans, revenue[ind] + f(getNextPossibleIndex(ind, positions, gap), 0, digitalTaken, positions, revenue, gap, boost));
        ans = max(ans, revenue[ind] + f(getNextPossibleIndex(ind, positions, gap*2), 1, digitalTaken, positions, revenue, gap, boost));

        // lets make a digital one
        if(digitalTaken == 0 && isLastAt2xGap)
        {
            ans = max(ans, revenue[ind]*boost + f(getNextPossibleIndex(ind, positions, gap*2), 1, 1, positions, revenue, gap, boost));
        }

        return mem[ind][isLastAt2xGap][digitalTaken] = ans;

    }

public:
    ll maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        memset(mem,-1,sizeof(mem));
        return f(0,1,0,positions, revenue, gap, boost);
    }
};