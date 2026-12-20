class Solution {
public:
    void merge(vector<int>& arr, int l, int m, int r) {
        vector<int> temp;
        temp.reserve(r - l + 1);

        int i = l;
        int j = m + 1;

        while (i <= m && j <= r) {
            if (arr[i] <= arr[j]) {
                temp.push_back(arr[i++]);
            } else {
                temp.push_back(arr[j++]);
            }
        }

        while (i <= m) temp.push_back(arr[i++]);
        while (j <= r) temp.push_back(arr[j++]);

        for (int n = 0; n < static_cast<int>(temp.size()); ++n) {
            arr[l + n] = temp[n];
        }
    }

    void mergeSort(vector<int> &nums, int i, int j) {

        if(i >= j) {
            return;
        }

        int k = i + (j - i) / 2;

        mergeSort(nums, i, k);
        mergeSort(nums, k+1,j);
        merge(nums, i, k, j);
    }

    vector<int> sortArray(vector<int>& nums) {
        mergeSort(nums, 0, nums.size()-1);
        return nums;
    }
};