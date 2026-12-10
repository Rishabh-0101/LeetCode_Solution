class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        vector<int> arr;
        int j = 0;
        for(int i = 0 ; i < pushed.size() ; i++){
            arr.push_back(pushed[i]);
            if(pushed[i] == popped[j]){
                j++;
                arr.pop_back();
            }
            int k = arr.size();
            while(k > 0 && j < popped.size()){
                if(arr[k-1] == popped[j]){
                    j++;
                    k--;
                    arr.pop_back();
                }else{
                    break;
                }
            }
        }
        if(arr.empty()){
            return true;
        }
        return false;
    }    
};