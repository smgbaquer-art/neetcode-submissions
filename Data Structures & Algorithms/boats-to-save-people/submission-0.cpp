class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {

        sort(people.begin(), people.end());

        int i = 0;
        int j = people.size()-1;

        int ans = 0;

        while(i <= j) {

            if(i == j) {
                ans += ceil(double(people[j]) / double(limit));
                return ans;
            }

            if(people[i] + people[j] > limit) {
                ans += ceil(double(people[j]) / double(limit));
                j--;
            } else {
                ans += ceil((double(people[i]) + double(people[j])) / double(limit));
                
                i++;
                j--;
            }
        }

        return ans;
        
    }
};