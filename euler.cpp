
#include <iostream>
#include <vector>

using namespace std;
//1 2 3 4 5 6  7
//0 1 2 3 6 10 14
/*
6
4 2
3 3
5 1
2 2 2
3 2 1
4 1 1
2 2 1 1
3 1 1 1
2 1 1 1 1
1 1 1 1 1 1
*/
int main(){
    int target = 101;
    
    vector<int> ways(target+1,0);
    ways[0] = 1;

    for(int i = 1; i < target; i++){
        for(int j = i; j <= target; j++){
            ways[j] += ways[j - i];
        }
    }

    for (int i : ways) cout << i-1 << " ";
    cout << endl;
    cout << ways[target-1]-1;

    return 0;
}