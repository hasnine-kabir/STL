#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define sortAll(x) (x).begin(), (x).end()
#define rsortAll(x) (x).rbegin(), (x).rend()
#define N 1e5 + 7
#define mod 1e9 + 7
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define endl "\n"

typedef vector<int> vi;
typedef vector<ll> vl;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;


// to take n numbers of vector, we can use a 2d vector or an array of vectors
int main() {
    fastio;
   
    int n,q; cin >> n >> q;
    vi v[n]; // just like an array of int , int a[n]; it takes n num of vectors
    
    for(int j=0;j<q;j++){
        int type;cin>>type;
        if(type==0){
            int t,x; cin >> t>>x;
            v[t].push_back(x);
            
        }
        else if (type==1){
            int t;cin>>t;
            for(int i=0; i<v[t].size(); i++){
                cout << v[t][i];
                if(i!=v[t].size()-1) cout << " ";
            }
            cout << endl;
        }
        else{
            int t;cin >> t;
            v[t].clear();
            
        } 
        
    }
    return 0;
}