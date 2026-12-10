#include <iostream>
#include <stack>

const int N = 1e5 + 10;
int a[N], b[N];

int main()
{
    int q; std::cin >> q;
    while (q--)
    {
        std::stack<int> st;
        int n; std::cin >> n;
        for (int i = 0; i < n; i++) std::cin >> a[i];
        for (int i = 0; i < n; i++) std::cin >> b[i];
        int j = 0;
        for (int i = 0; i < n; i++)
        {
            st.push(a[i]);
            while (!st.empty() && st.top() == b[j] && j < n)
            //下面两种写法都是错误的，我踩过的坑
            //while ( st.top() == b[j] && j < n)
            //while (st.top() == b[j] && !st.empty() && j < n)
            {
                ++j;
                st.pop();
            }
        }
        if (st.empty()) std::cout << "Yes" << "\n";
        else std::cout << "No" << "\n";
    }
    return 0;
}