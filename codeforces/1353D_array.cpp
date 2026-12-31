#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<int> a(n + 1, 0);
        // a[0]  is unused

        priority_queue<pair<int, int>> pq;
        // Why pairs? Because each segment needs two pieces of information:
        // {length, -left endpoint}

        pq.push({n, -1});

        for (int i = 1; i <= n; i++)
        {
            auto current = pq.top();
            // current is a pair<int, int>
            pq.pop();

            int len = current.first;
            int l = -current.second;
            int r = l + len - 1;

            int mid;

            if (len % 2 == 1)
            {
                mid = (l + r) / 2;
            }
            else
            {
                mid = (l + r - 1) / 2;
            }

            a[mid] = i;

            // for n = 5
            // After filling position 3, the original segment [1,5] becomes:
            // [1,2]  3  [4,5]

            // add left remaining segment
            if (l <= mid - 1)
            {
                int leftlen = mid - l;
                pq.push({leftlen, -l});
            }

            // add right remaining segment
            if (mid + 1 <= r)
            {
                int rightlen = r - mid;
                pq.push({rightlen, -(mid + 1)});
            }

            // now pq has:
            // {2,-1}
            // {2,-4}
        }

        for (int i = 1; i <= n; i++)
        {
            cout << a[i] << ' ';
        } cout << '\n';
    }

    return 0;
}