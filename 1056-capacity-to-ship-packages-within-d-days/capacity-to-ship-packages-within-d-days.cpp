class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int st = INT_MIN;
        int end = 0;
        int n = weights.size();
        for(int i = 0 ; i < n ; i++){
            st = max(st , weights[i]);
            end += weights[i];
        } 
        int ans = end;

        while(st <= end){
            int mid = st + (end - st) / 2;
            int j = 0 , day = 1 , sum = 0;
            
            while(j < n){
                if(sum + weights[j] <= mid){
                    sum += weights[j];
                    j++;
                }else{
                    sum = 0;
                    day++;
                }
            }

            if(day <= days){
                ans = mid;     
                end = mid - 1;  
            }else{
                st = mid + 1;   
            }
        }
        return ans;
    }
};
