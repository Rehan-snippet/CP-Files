#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define tata "\n"
#define vrr(v, x, y) vector<vector<ll>> v(x, vector<ll>(y))
#define sajai(x) sort(x.begin(), x.end())
#define loop(i, j, n) for (ll i = j; i < n; i++)
#define in(v) loop(i, 0, v.size()) cin >> v[i]
#define out(v) loop(i, 0, v.size()) cout << v[i] << " "
#define yes cout << "YES" << tata
#define no cout << "NO" << tata

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll t;
    cin >> t;
    while (t--)
    {
        ll n, k, s;
        string sr;
        cin >> n >> k >> s >> sr;
        if (n > s)
        {
            cout << -1 << tata;
        }
        else if (n == s)
        {
            if ((n % (k + 1) && sr == "Alice") || (n % (k + 1) == 0 && sr == "Bob"))
            {
                for (int i = 0; i < n; i++)
                {
                    cout << 1 << " ";
                }
                cout << tata;
            }
            else
            {
                cout << -1 << tata;
            }
        }
        else
        {
            if (sr == "Bob")
            {
                if (n % (k + 1) == 0 && s % (k + 1) == 0 && s%n==0)
                {
                    for(ll i=0; i<n; i++){
                        cout<<s/n<<" ";
                    }
                    cout << tata;
                }
                else
                {
                    cout << -1<< tata;
                }
            }
            else
            {
                cout << s - n + 1 << " ";
                for (int i = 0; i < n - 1; i++)
                {
                    cout << 1 << " ";
                }
                cout << tata;
            }
        }
    }
    return 0;
}