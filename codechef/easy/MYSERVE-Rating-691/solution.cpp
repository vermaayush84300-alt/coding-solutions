#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
   int t;
   cin>>t;
   while(t--){
       int p, q;
       cin>>p>>q;
       int turn = (p+q)/2;
       if(turn%2==0){
           cout<<"Alice"<<endl;
       }
       else{
           cout<<"Bob"<<endl;
       }
   }
}
