#include <iostream>
#include <vector>
#include <deque>

using namespace std;

int main(){

    int num;
    cin >> num;

    while(num--){

        int size;
        cin >> size;

        deque<int> deq;

        for(int i = size; i > 0; --i){
            deq.push_front(i);

            int rotate = deq.front() % deq.size();

            while(rotate--){

                deq.push_front(deq.back());
                deq.pop_back(); } }

        for(int i = 0; i < deq.size(); ++i){
            cout << deq[i] << " "; }

        cout << "\n"; }

    return 0;
}