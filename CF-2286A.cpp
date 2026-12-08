#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
  int t;
  cin >> t;
  while(t--){
    int x,y;
    cin >> x >> y;
    int sum1 = (24-x)*60;
    int sum2 = (60-y);
    cout << sum1+sum2 <<endl;
  }
    return 0;
}