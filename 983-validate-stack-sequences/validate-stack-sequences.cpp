class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        vector<int> arr;
        int n= pushed.size();
        int j = 0;
        int k = arr.size();
        for(int i = 0 ; i < n ; i++){
            if(pushed[i] == popped[j]){
                j++;
                while (k > 0 && j < popped.size()) {
                    if (arr[k - 1] == popped[j]) {
                        arr.pop_back();
                        k--;
                        j++;
                    } else {
                        break;
                    }
                }
            }else{
                arr.push_back(pushed[i]);
                k++;
            }
        }
        if(k == 0){
            return true;
        }
        return false;
    }    
};