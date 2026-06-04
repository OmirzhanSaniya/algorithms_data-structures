#include <iostream>
#include <vector>

using namespace std;

void SieveOfEratosthenes(int limit, vector<int>& primes){
    
    vector<bool> isPrime(limit + 1, true);
    isPrime[0] = isPrime[1] = false;

    for(int p = 2; p * p <= limit; ++p){
        if(isPrime[p]){
            for(int i = p * p; i <= limit; i += p){
                isPrime[i] = false; } } }

    for(int p = 2; p <= limit; ++p){
        if(isPrime[p]){
            primes.push_back(p); } } }

int main(){

    int n;
    cin >> n;

    const int LIMIT = 10000;
    vector<int> primes;
    SieveOfEratosthenes(LIMIT, primes);

    vector<int> superPrimes;

    for(size_t i = 0; i < primes.size(); ++i){
        if(i + 1 <= primes.size() && primes[i] <= primes.size()){
            superPrimes.push_back(primes[primes[i] - 1]); } }

    if(n <= superPrimes.size()){
        cout << superPrimes[n - 1] << endl; }
        else{
            cout << "The value of n is too large." << endl; }

    return 0;
}