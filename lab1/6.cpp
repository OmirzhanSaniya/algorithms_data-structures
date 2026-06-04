#include <iostream>
#include <vector>

using namespace std;

void SieveOfEratosthenes(int n, vector<int>& primes){
    
    const int MAX_SIZE = 10000; 
    vector<bool> isPrime(MAX_SIZE, true);
    isPrime[0] = isPrime[1] = false;

    for(int p = 2; p * p < MAX_SIZE; ++p){
        if(isPrime[p]){
            for (int i = p * p; i < MAX_SIZE; i += p){
                isPrime[i] = false; } } }

    for(int p = 2; p < MAX_SIZE; ++p){
        if (isPrime[p]) {
            primes.push_back(p); } } }

int main(){

    int n;
    cin >> n;

    vector<int> primes;
    SieveOfEratosthenes(n, primes);

    if(n <= primes.size()){
        cout << primes[n - 1] << endl; }
        else{
            cout << "The value of n is too large." << endl; }

    return 0;
}