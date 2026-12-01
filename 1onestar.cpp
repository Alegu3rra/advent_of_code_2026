#include <bits/stdc++.h>

using namespace std;

int main(){
    int n;
	unordered_map<int,int> mp;
    while(cin>>n){
		mp[n]++;
	}
    vector<pair<int,int>> freqs;
    for(auto i : mp) {
        freqs.push_back({i.second, i.first});
    }
    sort(freqs.begin(), freqs.end());
	int ans = 1;
	for(int i = freqs.size()-1; i >= freqs.size()-3; i--){
        cout << freqs[i].second << " " << freqs[i].first << endl;
        ans*= freqs[i].second;
    }
    cout<<ans<<endl;
}   
