#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        
        vector<int> A;
        vector<int> B;
        for(int i=0; i<n; i++){
            int x;
            cin>>x;
            
            A.push_back(x);
        }
        
        for(int i=0; i<n; i++){
            int x;
            cin>>x;
            
            B.push_back(x);
        }
        
        sort(A.begin(), A.end());
        sort(B.begin(), B.end());
        
        int counter = 0;
        for(int p2=0; p2<n; p2++){
            int p1 = p2;
            
            if(A[p1]>B[p2]){
                A.push_back(B[p2]);
                sort(A.begin(), A.end());
                A.pop_back();
                counter++;
            }
        }
        
        cout<<counter<<endl;
    }
    
    return 0;
}