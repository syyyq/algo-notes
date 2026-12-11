#include <iostream>
#include <queue>

const int N = 1e5 + 10;

int count[N], kinds;

int main()
{
    int n; std::cin >> n;
    std::queue<std::pair<int, int>> q;
    while (n--)
    {
        int t, num; std::cin >> t >> num;
        for (int i = 0; i < num; i++)
        {
            int tmp; std::cin >> tmp;
            q.push({ t, tmp });
            if (count[tmp] == 0)
            {
                ++kinds;
            }
            ++count[tmp];
            // if(count[tmp]++ == 0)
            // {
            //     ++kinds;
            // }
            while (t - q.front().first >= 86400)
                //while(q.size() && t - q.front().first >= 86400)
            {
                auto it = q.front().second;
                if (count[it] == 1)
                {
                    --kinds;
                }
                --count[it];
                // if(count[q.front().second]-- == 1) --kinds;
                q.pop();
            }
        }
        std::cout << kinds << "\n";
    }

    return 0;
}