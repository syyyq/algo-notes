#include <iostream>

const int  N = 110;

int ne[N];



int main()
{
    int n, m; std::cin >> n >> m;
    ne[n] = 1;
    for (int i = 1; i < n; i++) ne[i] = i + 1;
    int t = n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j < m; j++)
        {
            t = ne[t];
        }
        std::cout << ne[t] << " ";
        ne[t] = ne[ne[t]];
    }
    return 0;
}