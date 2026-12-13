class Solution {
private:
    int countSubarrays(vector<int>& a, int maxSum) {
        int n = a.size();
        int subarrays = 1;
        int currentSum = 0;

        for (int i = 0; i < n; i++) {
            if (currentSum + a[i] <= maxSum) {
                currentSum += a[i];
            }
            else {
                subarrays++;
                currentSum = a[i];
            }
        }

        return subarrays;
    }

public:
   int splitArray(vector<int>& a, int k) {

        int n = a.size();

        int low = *max_element(a.begin(), a.end());

        int high = accumulate(a.begin(), a.end(), 0);

        while (low <= high) {

            int mid = low + (high - low) / 2;

            int subarrays = countSubarrays(a, mid);

            if (subarrays > k) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return low;
    }
};
