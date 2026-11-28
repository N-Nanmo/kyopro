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

void dfs(vll &cnt, ll crr, vvll &G, vb& B){
    B[crr] = true;
    if(G[crr].size() == 0){
        cnt[crr]++;
        return;
    }
    for(auto g : G[crr]){
        if(B[g] != false) continue;
        dfs(cnt, g, G, B);
        cnt[crr] += cnt[g];
    }
    cnt[crr]++;
}

void dfs2(vll &ans, ll crr, vvll &G, vb &B){
    B[crr] = true;
    if(G[crr].size() == 0){
        return;
    }
    for(auto g : G[crr]){
        if(B[g] == true) continue;
        ans[g] += ans[crr];
        dfs2(ans, g, G, B);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout << fixed << setprecision(10);
    ll N;
    cin >> N;
    vpll AB(N-1);
    cin >> AB;
    vvll G(N);
    vll cnt(N, 0);
    for(ll i=0; i<N-1; i++){
        AB[i].fi--;
        AB[i].se--;
        G[AB[i].fi].eb(AB[i].se);
        G[AB[i].se].eb(AB[i].fi);
    }
    vb B(N, false);
    dfs(cnt, 0, G, B);
    // for(int i=0; i<N; i++){
    //     cout << cnt[i] << "\n";
    // }
    // cout << flush;
    vll ans(N, 0);
    ll mn = 0;
    for(ll i=0; i<N-1; i++){
        ll ks;
        ll T;
        if(cnt[AB[i].fi] < cnt[AB[i].se]){
            ks = cnt[AB[i].fi];
            T = AB[i].fi;
        }else{
            ks = cnt[AB[i].se];
            T = AB[i].se;
        }
        if(ks < N-ks){
            ans[T] -= i+1;
        }else{
            ans[T] += i+1;
            mn += i+1;
        }
    }
    for(ll i=0; i<N; i++){
        B[i] = false;
    }
    dfs2(ans, 0, G, B);
    // for(int i=0; i<N; i++){
    //     cout << ans[i] << "\n";
    // }
    for(ll i=0; i<N; i++){
        cout << N*(N-1)/2+ans[i]-mn << " \n"[i==N-1];
    }
}