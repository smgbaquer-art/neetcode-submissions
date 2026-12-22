class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> mp;
        for(auto num: nums) {
            mp[num]++;
        }

        priority_queue<pair<int, int>, vector<pair<int,int>>, greater<pair<int, int>>> minHeap;

        
        for(auto ele: mp) {
            minHeap.push({ele.second, ele.first});
            if(minHeap.size() > k) {
                minHeap.pop();
            }
        }

        vector<int> ans;
        while(!minHeap.empty()) {
            auto f = minHeap.top();
            ans.push_back(f.second);
            minHeap.pop();
        }

        return ans;

    }
};
