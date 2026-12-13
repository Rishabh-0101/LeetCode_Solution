class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(int i = 0 ; i < tokens.size() ; i++){
            if(tokens[i] == "+"){
                int A = st.top();
                st.pop();
                int B = st.top();
                st.pop();
                st.push(A + B);
            }
            else if(tokens[i] == "-"){
                int A = st.top();
                st.pop();
                int B = st.top();
                st.pop();
                st.push(B - A);
            }
            else if(tokens[i] == "*"){
                int A = st.top();
                st.pop();
                int B = st.top();
                st.pop();
                st.push(A * B);
            }
            else if(tokens[i] == "/"){
                int A = st.top();
                st.pop();
                int B = st.top();
                st.pop();
                st.push(B / A);
            }else{
                st.push(stoi(tokens[i]));
            }
        }
        return st.top();
    }
};