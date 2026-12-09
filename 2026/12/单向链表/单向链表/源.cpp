#include <iostream>

const int N = 1e5 + 10;
const int M = 1e6 + 10;
int e[N], ne[N], mp[M], h, id;

int main()
{
    e[++id] = 1;
    ne[h] = id;
    mp[1] = id;

    int q; std::cin >> q;
    int op, x, y;
    while (q--)
    {
        std::cin >> op >> x;
        int oid = mp[x];
        if (op == 1)
        {
            std::cin >> y;
            e[++id] = y;
            ne[id] = ne[oid];
            ne[oid] = id;
            //做到这里时，忘记存mp了，找了许久没看出来哪里错了
            mp[y] = id;
        }
        else if (op == 2)
        {
            std::cout << e[ne[oid]] << std::endl;
        }
        else
        {
            ne[oid] = ne[ne[oid]];
        }
    }
    return 0;
}