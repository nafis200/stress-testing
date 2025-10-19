#include <bits/stdc++.h>
using namespace std;
vector<int> prime;
const int N = 1e7 + 9;
bool vis[N];

void sieve()
{
    for (int i = 2; i * i <= N; i++)
    {
        if (vis[i] == false)
        {
            for (int j = i * i; j <= N; j += i)
            {
                vis[j] = true;
            }
        }
    }
    for (int i = 5; i < N; i++)
    {
        if (vis[i] == false)
        {
            prime.push_back(i);
        }
    }
}

int main()
{
    memset(vis, false, sizeof(vis));
    sieve();
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        set<int> st;
        int mx = 0;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            st.insert(x);
            mx = max(mx, x);
        }
        int ans = -1;
        for(auto it : prime){
            if(st.find(it) == st.end() && it < mx){
                ans = it;
            }
        }
        cout << ans << "\n";
        // int l = 0;
        // int r = (int)prime.size() - 1;
        // while (l <= r)
        // {
        //     int mid = (l + r) / 2;
        //     if (st.find(prime[mid]) == st.end() && prime[mid] < mx)
        //     {
        //         ans = prime[mid];
        //         l = mid + 1;
        //     }
        //     else
        //     {
        //         r = mid - 1;
        //     }
        // }
        // cout << ans << "\n";
    }
}