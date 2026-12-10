class Solution {
    vector<int> temp;
    void mergeSort(vector<int> &a, int low, int high){
        if(low>=high) return;
        int mid = low+(high-low)/2;
        mergeSort(a,low,mid);
        mergeSort(a,mid+1,high);
        int i = low, j = mid+1, k= low;
        while(i<=mid && j<=high){
            temp[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
        }
        while (i <= mid) temp[k++] = a[i++];
        while (j <= high) temp[k++] = a[j++];
        for (k = low; k <= high; k++) a[k] = temp[k];
    }
public:
    vector<int> sortArray(vector<int>& nums) {
        temp.assign(nums.size(), 0);
        mergeSort(nums, 0, nums.size() - 1);
        return nums;
    }
};