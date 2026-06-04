#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

struct Date{
    int day;
    int month;
    int year;

    Date(const string& date){
        day = (date[0] - '0') * 10 + (date[1] - '0');
        month = (date[3] - '0') * 10 + (date[4] - '0');
        year = (date[6] - '0') * 1000 + (date[7] - '0') * 100 +
               (date[8] - '0') * 10 + (date[9] - '0'); } };

bool compareDates(const string& a, const string& b){
    Date dateA(a);
    Date dateB(b);
    if (dateA.year != dateB.year) return dateA.year < dateB.year;
    if (dateA.month != dateB.month) return dateA.month < dateB.month;
    return dateA.day < dateB.day; }

int main(){

    int n;
    cin >> n;
    cin.ignore();

    vector<string> dates(n);
    for(int i = 0; i < n; ++i){
        getline(cin, dates[i]); }

    sort(dates.begin(), dates.end(), compareDates);

    for(size_t k = 0; k < dates.size(); ++k){
        cout << dates[k] << endl; }

    return 0;
}
