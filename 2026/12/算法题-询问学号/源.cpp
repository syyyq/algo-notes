#include <iostream>

const int N = 2e6 + 10;
int a[N];

int main()
{
    int n, m;
    std::cin >> n >> m;
    for (size_t i = 1; i <= n; i++) std::cin >> a[i];
    while (m--)
    {
        int k; std::cin >> k;
        std::cout << a[k] << std::endl;
    }

    return 0;
}