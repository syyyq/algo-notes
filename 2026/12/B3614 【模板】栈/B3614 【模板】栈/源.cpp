#include <iostream>
#include <string>

const int N = 1e6 + 10;

unsigned long long stack[N], n;

int main()
{
    int t; std::cin >> t;
    while (t--)
    {
        n = 0;
        int k; std::cin >> k;
        while (k--)
        {
            std::string tmp; std::cin >> tmp;
            //char tmp[10]; std::cin >> tmp;
            if (tmp == "push")
            {
                unsigned long long x; std::cin >> x;
                stack[++n] = x;
            }
            else if (tmp == "pop")
            {
                if (n) --n;
                else std::cout << "Empty" << "\n";
            }
            else if (tmp == "query")
            {
                if (n) std::cout << stack[n] << "\n";
                else std::cout << "Anguei!" << "\n";
            }
            else
            {
                std::cout << n << "\n";
            }
        }
    }


    return 0;
}