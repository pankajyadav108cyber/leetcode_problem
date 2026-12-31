class Solution {
public:
    int missingNumber(vector<int>& arr) {
        long long n = arr.size();

        long long sum1 = n *(n+1)/2;
        long long sum = 0;
        for(int i =0 ; i<n; i++){
            sum += arr[i];
        }
        return sum1 - sum ;
    }
};