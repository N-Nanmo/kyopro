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
    int N;
    cin >> N;
    vi A(N);
    cin >> A;
    vi C(N);
    cin >> C;
    ll fans = 0;
    for(int i=0; i<(1<<(N+1)); i++){
        bool flag = true;
        for(int j=0; j<N-1; j++){
            if((1<<j) & i && (1<<(j+1)) & i){
                flag = false;
                break;
            }
        }
        if(flag == false) continue;
        vb B(5, false);
        for(int j=0; j<N; j++){
            if(i & (1<<j)){
                if(A[j] == 0){
                    B[C[j]-1] = true;
                }
            }
        }
        // for(int j=0; j<5; j++){
        //     if(B[j]) cout << "T";
        //     else cout << "B";
        // }
        // cout << "\n";
        // for(int j=0; j<N; j++){
        //     if(i & (1<<j)) cout << "o";
        //     else cout << "_";
        // }
        // cout << "\n";
        ll ans = 0;
        for(int j=0; j<N; j++){
            if(i & (1<<j)){
                if(B[C[j]-1] == true){
                    ans += A[j];
                }
            }
        }
        // cout << ans << "\n";
        fans = max(fans, ans);
    }
    cout << fans << "\n";
}