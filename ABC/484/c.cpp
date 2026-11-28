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
    cout << fixed << setprecision(10);
    int N;
    cin >> N;
    vi A(N), B(N);
    cin >> A >> B;
    int a=0, b=0;
    int target = -1;
    int target2 = -1;
    int found = 0;
    bool H = false;
    for(int i=0; i<N; i++){
        if(i==N-1 && found == 1 || A[a] != B[b]){
            if(found == 1){
                // cout << "f1";
                // cout << target << " " << A[a] << " \n";
                if(H == true){
                    // cout << "Hc";
                    vi C = A;
                    A = B;
                    B = C;
                    i--;
                    target = target2;
                    H = false;
                    continue;
                }
                if(target != A[a]){
                    cno;
                    return 0;
                }
                a++;
                i++;
            }else if(found == 0){
                if(i == N-1){
                    cno;
                    return 0;
                }
                if(A[a] == B[b+1] && A[a+1] == B[b]){
                    H = true;
                    target2 = A[a];
                }else if(A[a] != B[b+1]){
                    vi C = A;
                    A = B;
                    B = C;
                }
                if(A[a] == B[b+1]){
                    target = B[b];
                    b++;
                }else{
                    // cout << " p\n";
                    // cout << A[a] << B[b] << A[a+1] << B[b+1];
                    cno;
                    return 0;
                }
                // cout << A[a] << " " << A[b+1] << " " << B[a] << " " << B[b+1] << "\n";
            }else{
                cno;
                return 0;
            }
            found++;
        }
        // cout << found << " " << target << " " << a << " " << A[a] << " " << b << " " << B[b] << "\n";
        // if(H) cout << "H";
        a++;
        b++;
    }
    cyes;
}