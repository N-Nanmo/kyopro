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

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N, X, Y, Z;
    cin >> N >> X >> Y >> Z;
    vpi A(N);
    vpi B(N);
    vpi AB(N);
    for(int i=0; i<N; i++){
        cin >> A[i].fi;
        A[i].se = i;
    }
    for(int i=0; i<N; i++){
        cin >> B[i].fi;
        B[i].se = i;
    }
    for(int i=0; i<N; i++){
        AB[i].fi = A[i].fi + B[i].fi;
        AB[i].se = i;
    }
    vb P(N, false);
    vll ans;
    sort(all(A), [](const auto &l, const auto&r){
        if(l.fi != r.fi){
            return l.fi > r.fi;
        }
        return l.se < r.se;
    });
    for(int i=0; i<X; i++){
        P[A[i].se] = true;
        ans.emplace_back(A[i].se);
    }
    sort(all(B), [](const auto &l, const auto &r){
        if(l.fi != r.fi){
            return l.fi > r.fi;
        }
        return l.se < r.se;
    });
    for(int i=0; i<Y; i++){
        if(P[B[i].se]){
            Y++;
            continue;
        }
        P[B[i].se] = true;
        ans.emplace_back(B[i].se);
    }
    sort(all(AB), [](const auto &l, const auto &r){
        if(l.fi != r.fi){
            return l.fi > r.fi;
        }
        return l.se < r.se;
    });
    for(int i=0; i<Z; i++){
        if(P[AB[i].se]){
            Z++;
            continue;
        }
        P[AB[i].se] = true;
        ans.emplace_back(AB[i].se);
    }
    sort(all(ans));
    for(int i=0; i<ans.size(); i++){
        cout << ans[i]+1 << "\n";
    }
}