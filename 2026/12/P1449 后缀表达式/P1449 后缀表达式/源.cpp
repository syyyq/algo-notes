#include <iostream>
#include <stack>


int main()
{
    int num = 0;
    char ch;
    std::stack<int> st;
    while (std::cin >> ch)
    {
        if (ch == '@');
        else if (ch >= '0' && ch <= '9')
        {
            num = num * 10 + ch - '0';
            //num *= 10 + ch - '0'
            //num *= 10 + ch - '0';
            // 等价于  num = num * (10 + ch - '0');
            // 不是    num = num * 10 + ch - '0';
        }
        else if (ch == '.')
        {
            st.push(num);
            num = 0;
        }
        else
        {
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();
            if (ch == '+') st.push(a + b);
            else if (ch == '-') st.push(a - b);
            else if (ch == '*') st.push(a * b);
            else st.push(a / b);
        }
    }

    std::cout << st.top();


    return 0;
}