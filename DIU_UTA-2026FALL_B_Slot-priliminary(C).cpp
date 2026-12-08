#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long int>v(n);
    for(int i=0; i<n; i++){
        cin >> v[i];
    }
    vector<long int>v1;
    for(int i=0; i<n ; i++){
        if(v[i]%2==0){
            v1.push_back(v[i]);
        }
        else continue;
    }
    sort(v1.rbegin(),v1.rend());

    

if(v1.empty()){
    cout << "-1" << endl;
}
else{
   for(int i=0; i<v1.size(); i++){
        cout << v1[i] <<" ";
    }
    cout << endl;
}
    
    return 0;
}