#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin>>t;
    while(t--){
        int a ,b,x,y;
        cin>>a>>b>>x>>y;
         if (b>=a-y && b <= a + x) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
    }
}
