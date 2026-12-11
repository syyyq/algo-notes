#include <iostream>
#include <queue>

const int N = 1010;

bool status[N];

int main()
{
    int count = 0;
    std::queue<int> q;
    int m, n; std::cin >> m >> n;
    while (n--)
    {
        int num; std::cin >> num;
        if (status[num]) continue;
        q.push(num);
        ++count;
        status[num] = 1;
        if (q.size() > m)
        {
            status[q.front()] = 0;
            q.pop();
        }
    }
    std::cout << count;
    return 0;
}