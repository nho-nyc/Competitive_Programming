#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vll = vector <ll>;
#define pb push_back
#define fi first
#define se second
#define fast_io ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
#define _main_ int main()

_main_{
    fast_io
    ll n, k; cin >> n >> k;
    vll a(n);
    for(ll &x : a) cin >> x;
    deque <ll> mx, mn;
    ll cnt = 0;
    ll l = 0;
    for(ll r = 0;r < n;r++){
        while(!mx.empty() && a[r] >= a[mx.back()]){
            mx.pop_back();
        }
        mx.push_back(r);
        while(!mn.empty() && a[r] <= a[mn.back()]){
            mn.pop_back();
        }
        mn.push_back(r);
        while(a[mx.front()] - a[mn.front()] > k){
            l++;
            if(mx.front() < l) mx.pop_front();
            if(mn.front() < l) mn.pop_front();
        }
        cnt += (r - l + 1);
    }
    cout << cnt << '\n';
    return 0;
}