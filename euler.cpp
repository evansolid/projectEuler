// Problem 43: Sub-String Divisibility

#include <iostream>
#include <vector>
#include <cmath>
#include <sstream>
#include <iomanip>

using namespace std;


vector<long long> convert(vector<long long> input, long long divisor, int size){
    vector<long long> result;

    if(input.size() == 0){
        cout << "error\n";
        return {};
    }


    for(long long in : input){
        // thank you stack overflow
        std::stringstream ss;
        ss << std::setw(size) << std::setfill('0') << in;
        std::string num = ss.str();

        string i = num.substr(0,2);

        for(long long j = 0; j < 10; j++){
            if (num.find('0' + j) == std::string::npos){
                if ((j*100 + stoi(i)) % divisor == 0){
                    cout << "adding " << (to_string(j) + num) << "\n";
                    result.push_back(stoll(to_string(j) + num));
                }
            }
        }
    }
    std::cout << result.size() << " " << divisor << "done\n";

    return result;
};


int main(){
    // find all 3 digit numbers divisible by 17

    vector<long long> result1;

    for(long long i = 100; i<1000; i++){
        long long digit1 = i / 100;
        long long digit2 = (i / 10) % 10;
        long long digit3 = i % 10;

        if (i%17 == 0 && (digit1 != digit2 && digit2 != digit3 && digit1 != digit3)) result1.push_back(i);
    }

    // find all digits that make it divisible by 13
    vector<long long> result2 = convert(result1, 13, 3);
    vector<long long> result3 = convert(result2, 11, 4);
    vector<long long> result4 = convert(result3, 7,  5);
    vector<long long> result5 = convert(result4, 5,  6);
    vector<long long> result6 = convert(result5, 3,  7);
    vector<long long> result7 = convert(result6, 2,  8);
    vector<long long> result8 = convert(result7, 1,  9);


    long long sum = 0;
    for (long long i : result8){
        std::cout << i << "\n";
        sum += i;
    }
    cout << sum;


}