class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        vector<int> arr;
        int n= pushed.size();
        int j = 0;
        for(int i = 0 ; i < n ; i++){
            if(pushed[i] == popped[j]){
                j++;
                int k = arr.size();
                while (k > 0 && j < popped.size()) {
                    if (arr[k - 1] == popped[j]) {
                        arr.pop_back(); // Element ko arr se permanently hataya
                        k--;
                        j++;
                    } else {
                        break;
                    }
                }
            }else{
                arr.push_back(pushed[i]);
            }
        }
        int k = arr.size();
        while(k >= 0 && j < popped.size()){
            if(arr[k-1] == popped[j]){
                k--;
                j++;
            }else{
                break;
            }
        }
        if(k == 0){
            return true;
        }
        return false;
    }    
};