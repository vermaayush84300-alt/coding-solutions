#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int t;
cin>>t;
while(t--){
    int n, a, b;
    cin >> n >> a >> b;

    int even = n / 2;
    int odd = n - even;
    
    int duration = (even * a) + (odd * b);
    cout << duration << "\n";
}
}
