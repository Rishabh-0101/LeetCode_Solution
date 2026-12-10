class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> arr;
        for(int i = 0 ; i < nums1.size() ; i++){
            for(int j = 0 ; j < nums2.size() ; j++){
                if(nums1[i] == nums2[j]){
                    arr.push_back(-1);
                }
                else if(arr.size() > i && nums1[i] < nums2[j]){
                    arr[i] = nums2[j];
                    break;
                }
            }
        }
        return arr;
    }
};