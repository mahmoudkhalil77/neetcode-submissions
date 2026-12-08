class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;

        for (const string& token : tokens) {
            if (token == "+" || token == "-" || token == "*" || token == "/") {
                int b = st.top(); st.pop(); // المعامل الثاني (الأيمن)
                int a = st.top(); st.pop(); // المعامل الأول (الأيسر)

                if (token == "+") {
                    st.push(a + b);
                } else if (token == "-") {
                    st.push(a - b);
                } else if (token == "*") {
                    st.push(a * b);
                } else {
                    st.push(a / b); // يقتطع نحو الصفر تلقائياً
                }
            } else {
                st.push(stoi(token));
            }
        }

        return st.top();
    }
};
