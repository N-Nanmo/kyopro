#include <bits/stdc++.h>
#include <atcoder/all>
#pragma GCC optimize("O3")
using namespace std;
using namespace atcoder;
using ll = long long;
using ull = unsigned long long;
using vi = vector<int>;
using vll = vector<ll>;
using vull = vector<ull>;
using vs = vector<string>;
using vb = vector<bool>;
using vc = vector<char>;
using vf = vector<float>;
using vd = vector<double>;
using vvi = vector<vector<int>>;
using vvll = vector<vector<ll>>;
using vvull = vector<vector<ull>>;
using vvs = vector<vector<string>>;
using vvc = vector<vector<char>>;
using vvb = vector<vector<bool>>;
using vvf = vector<vector<float>>;
using vvd = vector<vector<double>>;
using pi = pair<int, int>;
using pll = pair<ll, ll>;
using vpi = vector<pi>;
using vpll = vector<pll>;
#define cYes cout << "YES\n"
#define cNo cout << "NO\n"
#define cyes cout << "Yes\n"
#define cno cout << "No\n"
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
template <typename T>
inline istream& operator >> (istream& is, vector<T>& v){
    for(size_t i=0; i<v.size(); i++){
        is >> v[i];
    }
    return is;
}
template <typename T, typename U>
inline istream& operator >> (istream& is, vector<pair<T,U>>& v){
    for(size_t i=0; i<v.size(); i++){
        is >> v[i].first >> v[i].second;
    }
    return is;
}
template <typename T>
inline istream& operator >> (istream& is, vector<vector<T>>& v){
    for(size_t i=0; i<v.size(); i++){
        for(size_t j=0; j<v[i].size(); j++){
            is >> v[i][j];
        }
    }
    return is;
}
template <typename T, typename U, typename S, typename V>
inline istream& operator >> (istream& is, vector<pair<pair<T,U>, pair<S,V>>>& v){
    for(size_t i=0; i<v.size(); i++){
        is >> v[i].first.first >> v[i].first.second >> v[i].second.first >> v[i].second.second;
    }
    return is;
}
const double PI = 3.14159265359;
vi dx = {0, -1, 0, 1};
vi dy = {1, 0, -1, 0};
ll INF = 1e18;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout << fixed << setprecision(10);
    ll N;
    cin >> N;
    vll L(N), P(N);
    for(int i=0; i<N; i++){
        cin >> L[i] >> P[i];
    }
    vvll dp(N+1, vll(N+1, INF));
    dp[0][1] = 0;
    for(int i=0; i<N-1; i++){ // N-1とするのは、最後の敵は必ず倒すことから
        for(int j=1; j<=i+1; j++){ // j<i+1とするのは、レベル0から始まって、iターン目までに到達可能なのはi+1までだから
            if(j>=L[i]) dp[i+1][j+1] = min(dp[i+1][j+1], dp[i][j] + P[i]); // 配るdp
            dp[i+1][j] = min(dp[i+1][j], dp[i][j]); // 敵を倒さない場合
        }
    }

    if(L[N-1] <= N && dp[N-1][L[N-1]] < INF){
        cout << dp[N-1][L[N-1]] + P[N-1] << "\n";
    }else{
        cout << -1 << "\n";
    }

    // for(ll i=0; i<N+1; i++){
    //     for(ll j=0; j<N+1; j++){
    //         cout << dp[i][j] << " \n"[j==N];
    //     }
    // }
}