#include <iostream>
#include <bits/stdc++.h>
using namespace std;
#define Fast ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl '\n'
#define ll long long 

int main()
{
    #ifndef ONLINE_JUDGE
        freopen("inp.txt","r",stdin);
        freopen("out.txt","w",stdout);
    #endif 

    Fast 
    int t;
    cin >> t;
    while (t--)
    {
    int n , m ;
    cin >> n >> m ;
    vector<ll>v(n);
    vector<ll>vv(m);
    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    for (int i = 0; i < m; i++)
    {
        cin>>vv[i];
    }
    int ans=1;

    if(vv[0] - v[0] <v[0])v[0]= vv[0] - v[0]; 
    for (int i = 1; i < n; i++)
    {
        if(vv[0] - v[i] >= v[i-1])v[i]=vv[0]-v[i];
        else if(v[i]>=v[i-1]) {continue;
        }
        else{
            ans=0;
            break;
        }
        
    }

    if(ans)cout<<"YES"<< endl;
    else cout <<"NO" << endl;
    }
    return 0;
}