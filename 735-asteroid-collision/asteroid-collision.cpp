class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> p;
        stack<int> n;
        for(int i = 0 ; i < asteroids.size() ; i++){
            if(asteroids[i] > 0){
                p.push(asteroids[i]);
            }else{
                n.push(asteroids[i]);
                while(!p.empty() && !n.empty()){
                    if(p.top() > abs(n.top())){
                        n.pop();
                        break;
                    }else if(p.top() == abs(n.top())){
                        p.pop();
                        n.pop();
                        break;
                    }else{
                        p.pop();                      
                    }
                }
            }
        }
        int idx = p.size() + n.size();
        vector<int> arr(idx);
        while(!p.empty()){
            arr[--idx] = p.top();
            p.pop();
        }
        while(!n.empty()){
            arr[--idx] = n.top();
            n.pop();
        }
        return arr;
        
    }
};