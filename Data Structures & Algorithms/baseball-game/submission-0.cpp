
class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> s;

        for (auto i : operations) {
            if (i == "+") {
                int f = s.top();
                s.pop();

                int sec = s.top();
                s.pop();

                s.push(sec);
                s.push(f);
                s.push(f + sec);
            }
            else if (i == "C") {
                s.pop();
            }
            else if (i == "D") {
                s.push(s.top() * 2);
            }
            else {
                s.push(stoi(i));
            }
        }

        int finalResult = 0;

        while (!s.empty()) {
            finalResult += s.top();
            s.pop();
        }

        return finalResult;
    }
};
