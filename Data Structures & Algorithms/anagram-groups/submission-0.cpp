class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        map<string, vector<string>> dict;

        for(auto ele: strs) {
            string temp = ele;
            sort(temp.begin(), temp.end());
            dict[temp].push_back(ele);
        }

        vector<vector<string>> ans;

        for(auto ele: dict) {
            ans.push_back(ele.second);
        }

        return ans;
        
    }
};
