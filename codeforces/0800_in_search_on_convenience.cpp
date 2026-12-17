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

        int C=(x0*x0)-(r*r);
        int det = 4*C;

        int det2 = sqrt(4-det);

        int x= (2+det2)/2;

        cout<<x<<" "<<0;
    }
    return 0;
}