class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        map<int ,int> mpp;
        int n = arr.size();
        for(int i= 0; i<n;i++){
            int num = arr[i];
            int needed = target - num ;
        if (mpp.find(needed) != mpp.end()) {
                return {mpp[needed], i};
            }
            mpp[num] = i;
        }
        return {-1,-1};
    }
};