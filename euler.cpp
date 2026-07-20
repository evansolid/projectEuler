// Problem 182: RSA Encryption

#include <iostream>
#include <fstream>
#include <bits/stdc++.h>

using namespace std;

bool isPrime(int input){
    if (input <= 1) return false;
    if (input == 2||input == 3) return true;
    if (input%2 == 0 || input%3 == 0) return false;
    
    for (int i = 5; i*i<=input; i = i+6){
        if(i%input == 0 || i%(input+2)==0) return false;
    }
    return true;
}
int main(){

    // make a list of primes below a certain value
    vector<int> primes;
    for(int i = 2; i < 50000000; i++){
        if(isPrime(i)) primes.push_back(i);
    }

    // count composites below a target value
    int count = 0;
    int target = 100000000;
    for(int i = 0; i < primes.size(); i++){
        for(int j = i; j < primes.size(); j++){
            if(primes[i]*primes[j]<target){
                count++;
                cout<<primes[i]*primes[j]<<endl;
            }
        }
    }

    cout<<count<<"\n";


    return 0;
}