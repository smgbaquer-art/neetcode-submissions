class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        set<int> st;
        for(auto ele: nums) {
            st.insert(ele);
        }
        int ans = 0;
        for(auto ele: nums) {
            int target = ele - 1;
            int local = 0;
            if(st.find(target) == st.end()) {
                while(st.find(ele) != st.end()) {
                    local++;
                    ele += 1;
                }
                ans = max(ans, local);
            }
        }

        return ans;
        
    }
};
