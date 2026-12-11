#include <iostream>

const int N = 1e4 + 10;

int queue[N], h, t;

int main()
{
    int n; std::cin >> n;
    while (n--)
    {
        int op; std::cin >> op;
        if (op == 1)
        {
            std::cin >> queue[++t];
        }
        else if (op == 2)
        {
            if (h == t) std::cout << "ERR_CANNOT_POP" << "\n";
            else ++h;
        }
        else if (op == 3)
        {
            if (h == t) std::cout << "ERR_CANNOT_QUERY" << "\n";
            else std::cout << queue[h + 1] << "\n";
        }
        else
        {
            std::cout << t - h << "\n";
        }
    }


    return 0;
}