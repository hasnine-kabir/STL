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

int main() {
    fastio;

    int cards;cin >> cards;
    
    vector<int>vec(cards);

    for(int i=0; i<cards; i++ ){
        cin >> vec[i];
    }
    int l=0,r=cards-1,ss=0,ds=0;

    for(int turn=0; turn<cards; turn++){
        if(turn%2==0){
            if(vec[l]>vec[r]){
                ss+=vec[l];
                l++;
            }else{
                ss+=vec[r];
                r--;
            }
        }else{
            if(vec[l]>vec[r]){
                ds+=vec[l];
                l++;
            }else{
                ds+=vec[r];
                r--;
            }
        }
    }
    cout << ss <<" "<< ds << endl;
    

    return 0;
}