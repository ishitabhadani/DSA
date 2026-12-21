
class Solution {
    vector<int> temp;

    int mergeSort(vector<int>& a, int low, int high) {
        if (low >= high) return 0;

        int mid = low + (high - low) / 2;

        int cnt = 0;
        cnt += mergeSort(a, low, mid);
        cnt += mergeSort(a, mid + 1, high);

        cnt += countPairs(a, low, mid, high);

        int i = low, j = mid + 1, k = low;

        while (i <= mid && j <= high) {
            temp[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
        }

        while (i <= mid) temp[k++] = a[i++];
        while (j <= high) temp[k++] = a[j++];

        for (k = low; k <= high; k++)
            a[k] = temp[k];

        return cnt;
    }

    int countPairs(vector<int>& a, int low, int mid, int high) {
        int cnt = 0;
        int right = mid + 1;

        for (int i = low; i <= mid; i++) {
            while (right <= high &&
                   (long long)a[i] > 2LL * a[right]) {
                right++;
            }

            cnt += right - (mid + 1);
        }

        return cnt;
    }

public:
    int reversePairs(vector<int>& nums) {
        temp.resize(nums.size());
        return mergeSort(nums, 0, nums.size() - 1);
    }
};
