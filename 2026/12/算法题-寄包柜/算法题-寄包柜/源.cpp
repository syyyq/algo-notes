#include <iostream>
#include <vector>

constexpr  int N = 1e5 + 10;

int main()
{
    std::vector<int> a[N];
    std::size_t n, q; std::cin >> n >> q;
    while (q--)
    {
        std::size_t op, i, j; std::cin >> op >> i >> j;
        if (op == 1)
        {
            int k; std::cin >> k;
            //从1下标开始，能存size - 1个；
            if (a[i].size() <= j)
            {
                a[i].resize(j + 1);
            }
            a[i][j] = k;
        }
        else
        {
            std::cout << a[i][j] << std::endl;
        }

    }
    return 0;
}