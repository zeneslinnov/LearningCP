#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n; int k;
        cin>>n>>k;

        int take_first = k-1;
        int rd = n-take_first;

        int r1=2*take_first;
        int r2 = 1 << rd;

        cout<<r1+r2<<endl;
    }

    return 0;
}