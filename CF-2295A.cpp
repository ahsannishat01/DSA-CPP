#include <bits/stdc++.h>
using namespace std;

int main() {
  long long t;
  cin >> t;
  while(t--){
    long long x;
    cin >> x;
    vector<long int>v(x);
    for(int i=0; i<x; i++){
        cin >> v[i];
    }
    vector<long int>v1;
    for(int i=0; i<x; i++){
        if(v[i]%3 != 2){
            v1.push_back(v[i]);
        }
        else continue;
    }
    if(v1.empty()){
        cout <<"-1"<<"\n";
    }
    else{
    int mn = *min_element(v1.begin(), v1.end());
    cout << mn << "\n";
    }

  }
    return 0;
}