class Solution {
public:
    void merge(vector<int>&nums, int s, int e){
        int mid = s + (e-s)/2;
        vector<int> temp;
        int i = s;
        int j = mid+1;
        while(i <= mid and j <= e){
            if(nums[i] <= nums[j]){
                temp.push_back(nums[i]);
                i++;
            }
            else{
                temp.push_back(nums[j]);
                j++;
            }
        }
        while(i <= mid){
            temp.push_back(nums[i]);
            i++;
        }
        while(j <= e){
            temp.push_back(nums[j]);
            j++;
        }
        for(int i = s; i <= e; i++){
            nums[i] = temp[i-s];
        }
    }
    void mergeSort(vector<int>&nums, int s, int e){
        if(s >= e){
            return;
        }  
        int mid = s + (e-s)/2;
        mergeSort(nums, s, mid);
        mergeSort(nums, mid+1, e);
        merge(nums, s, e);
    }
    vector<int> sortArray(vector<int>& nums) {
        mergeSort(nums, 0, nums.size()-1);
        return nums;
    }
};