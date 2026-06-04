#include <iostream>
#include <map>
#include <vector>
#include <algorithm>
using namespace std;

int main(){

    int n;
    cin >> n;
    
    map<string, string> nickname_map;
    map<string, string> latest_map;

    for(int i = 0; i < n; ++i){
        string old_nick, new_nick;
        cin >> old_nick >> new_nick;

        if(latest_map.find(old_nick) != latest_map.end()){
            old_nick = latest_map[old_nick]; }

        nickname_map[old_nick] = new_nick;
        latest_map[new_nick] = old_nick; }

    vector<pair<string, string> > result(nickname_map.begin(), nickname_map.end());
    sort(result.begin(), result.end());

    cout << result.size() << endl;
    for(size_t i = 0; i < result.size(); ++i){
        cout << result[i].first << " " << result[i].second << endl; }

    return 0;
}
