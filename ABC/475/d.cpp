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

void dfs(map<char, pll> &mp, string &T, string &S, bool &finished, vector<bool> &B){
    if(finished) return;
    if(T.size() == S.size()){
        bool flag = true;
        if(stoll(T) == 1){
            return;
        }
        for(ll i=2; i*i<=stoll(T); i++){
            if(stoll(T)%i == 0){
                flag = false;
                break;
            }
        }
        if(flag){
            cout << T << "\n";
            finished = true;
            return;
        }
        return;
    }
    if(mp.find(S[T.size()]) == mp.end() || mp[S[T.size()]].second == 0){
        for(int i=0; i<10; i++){
            if(B[i] == true) continue;
            T += to_string(i);
            mp[S[T.size()-1]].first = i+'0';
            mp[S[T.size()-1]].second++;
            B[i] = true;
            dfs(mp, T, S, finished, B);
            mp[S[T.size()-1]].first = -1;
            B[i] = false;
            mp[S[T.size()-1]].second--;
            T.pop_back();
        }
    }else{
        T += mp[S[T.size()]].first;
        mp[S[T.size()-1]].second++;
        dfs(mp, T, S, finished, B);
        mp[S[T.size()-1]].second--;
        T.pop_back();
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout << fixed << setprecision(10);
    string S;
    cin >> S;
    for(int i=1; i<10; i++){
        map<char, pll> mp;
        vb B(10, false);
        B[i] = true;
        mp[S[0]] = make_pair(i+'0', 1);
        string T = to_string(i);
        bool finished = false;
        dfs(mp, T, S, finished, B);
        if(finished){
            return 0;
        }
    }
    cout << -1 << "\n";
}