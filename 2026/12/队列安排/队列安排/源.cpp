#include <iostream>

const int N = 1e5 + 10;

int pre[N], ne[N], h, status[N];

int main()
{
    ne[h] = 1;
    pre[1] = h;
    int n; std::cin >> n;
    int k, p;
    for (int i = 2; i <= n; i++)
    {
        std::cin >> k >> p;
        if (p == 0)
        {
            ne[i] = k;
            pre[i] = pre[k];
            ne[pre[k]] = i;
            pre[k] = i;
        }
        else
        {
            pre[i] = k;
            ne[i] = ne[k];
            pre[ne[k]] = i;
            ne[k] = i;
        }
    }
    int m, x; std::cin >> m;
    while (m--)
    {
        std::cin >> x;
        if (status[x] == 1) continue;
        ne[pre[x]] = ne[x];
        pre[ne[x]] = pre[x];////********
        //在写代码时忘了***这一行，发现过不了，后面补上就能过了，产生了一个疑问
        //我只是忘记写前驱，但遍历后驱没影响为啥过不了
        //后面通过ai了解了，比如如果前后删除两个相邻的数，会把后面的链接到已删除节点
        status[x] = 1;
    }

    for (int i = ne[h]; i; i = ne[i]) std::cout << i << " ";

    return 0;
}