#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    
    for(int i=0; i<t; i++){
        int x0;
        int y0;
        int r;
        cin>>x0;
        cin>>y0;
        cin>>r;

        int x = x0-r;
        cout<<x<<" "<<y0<<endl;
    }
    return 0;
}