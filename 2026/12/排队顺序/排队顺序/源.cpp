#include <iostream>

const int N = 2e6 + 10;
int ne[N], h;

int main()
{
    int n; std::cin >> n;
    for (int i = 1; i <= n; i++)
    {
        std::cin >> ne[i];
    }
    std::cin >> h;
    for (int i = h; i; i = ne[i])
    {
        std::cout << i << " ";
    }

    return 0;
}