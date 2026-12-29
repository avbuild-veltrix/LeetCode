class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        for(int i = 0; i < n; i++){
            // First element
            if(i == 0 && ( n == 1 || nums[i] > nums[i+1])){
                return i;
            }
            // Middle element
            if(i > 0 && i < n-1 && nums[i] > nums[i-1] && nums[i] > nums[i+1]){
                return i;
            }
            // Last element
            if(i == n-1 && nums[i] > nums[i-1]){
                return i;
            }
        }
        return -1;
    }
};
// class Solution {
// public:
//     int findPeakElement(vector<int>& nums) {
//         int idx;
//         for(int i = 0; i < nums.size(); i++){
//             for(int j = i + 1; j < nums.size(); j++){
//                 if(nums[i] < nums[j]){
//                     idx = j;
//                 }else{
//                     idx = i;
//                 }
//             }
//         }
//         return idx;
//     }
// };