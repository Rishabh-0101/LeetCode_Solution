class Solution {
public:
    int calculate(string s) {
        deque<string> q;
        
        for (int i = 0; i < s.size(); i++) {
            char c = s[i];
            
            if (c == ' ') {
                continue;
            }
            else if (isdigit(c)) {
                string num(1, c); // Pehla digit daal diya
                while (isdigit(s[i + 1])) { // Jab tak agla character digit hai, jodte jao
                    i++;
                    num += s[i];
                }
                q.push_back(num);
            }
            else if (c == '+') {
                q.push_back("+");
            }
            else if (c == '-') {
                if (q.empty() || q.back() == "(") {
                    q.push_back("0");
                }
                q.push_back("-");
            }
            else if (c == '(') {
                q.push_back("(");
            }
            else if (c == ')') {
                deque<string> temp;
                while (!q.empty() && q.back() != "(") {
                    temp.push_front(q.back());
                    q.pop_back();
                }
                if (!q.empty()) {
                    q.pop_back();
                }
                
                while (temp.size() > 1) {
                    long long A = stoll(temp.front());
                    temp.pop_front();
                    string B = temp.front();
                    temp.pop_front();
                    long long C = stoll(temp.front());
                    temp.pop_front();
                    
                    if (B == "+") {
                        temp.push_front(to_string(A + C));
                    } else {
                        temp.push_front(to_string(A - C));
                    }
                }
                q.push_back(temp.front());
            }
        }
        while (q.size() > 1) {
            long long A = stoll(q.front());
            q.pop_front();
            string B = q.front();
            q.pop_front();
            long long C = stoll(q.front());
            q.pop_front();
            
            if (B == "+") {
                q.push_front(to_string(A + C));
            } else {
                q.push_front(to_string(A - C));
            }
        }
        
        return stoi(q.front());
    }
};
