#include <iostream>
#include <string>
#include <stack>

const int N = 110;

bool status[N];

int main()
{
    std::string s; std::cin >> s;
    std::stack<int> st;
    for (int i = 0; i < s.size(); i++)
    {
        char ch = s[i];
        if (ch == '(' || ch == '[') st.push(i);
        else
        {
            if (st.empty()) continue;
            else
            {
                if (ch == ')' && s[st.top()] == '(' || ch == ']' && s[st.top()] == '[')
                {
                    status[i] = status[st.top()] = 1;
                    st.pop();
                }
            }
        }
    }
    std::string ret;
    for (int i = 0; i < s.size(); i++)
    {
        if (!status[i])
        {
            char ch = s[i];
            if (ch == '(' || ch == ')') ret += "()";
            else ret += "[]";
        }
        else
        {
            ret += s[i];
        }
    }
    std::cout << ret;
    return 0;
}