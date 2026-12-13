class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> arr;
        int st = 0 , end = numbers.size() - 1;
        while(st < end){
            int val = numbers[st] + numbers[end];
            if(val == target){
                arr.push_back(st+1);
                arr.push_back(end+1);
                break;
            }else if(val > target){
                end--;
            }else{
                st++;
            }
        }
        return arr;
    }
};