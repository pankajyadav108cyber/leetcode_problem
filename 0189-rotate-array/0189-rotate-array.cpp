class Solution {
private:
    void reverseRange(vector<int>& arr, int i, int j) {
        while (i < j) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }
public:
    void rotate(vector<int>& arr, int k) {
        int n = arr.size();
        if (n <= 1) return;
        k = k % n;
        if (k == 0) return;
        reverseRange(arr, n-k, n-1);
        reverseRange(arr,0 ,n-k-1 );
        reverseRange(arr, 0, n - 1);
    }
};