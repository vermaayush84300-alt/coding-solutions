#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int t;
cin>>t;
while(t--){
    int s, x, y,z;
    cin>>s>>x>>y>>z;
    if(x+y <= s-z){
        cout<<0<<endl;
    }
    else if((x+y)- max(x,y)<= s-z){
        cout<<1<<endl;
    }
    else{
        cout<<2<<endl;
    }
}
}
