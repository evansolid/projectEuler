// Problem 68, Magic 5-gon Ring

#include <iostream>
#include <vector>
#include <cmath>
#include <sstream>
#include <iomanip>
#include <algorithm>
#include <unordered_set>

using namespace std;

long long check(long long best, int a, int b, int c, int d, int e, int f, int g, int h, int i, int j){
    string num = to_string(a)+to_string(b)+to_string(c)+
                 to_string(d)+to_string(c)+to_string(e)+
                 to_string(f)+to_string(e)+to_string(g)+
                 to_string(h)+to_string(g)+to_string(i)+
                 to_string(j)+to_string(i)+to_string(b);
    unordered_set<int> set = {a,b,c,d,e,f,g,h,i,j};

    if (stoll(num)>best && num.size() == 16 && set.size()==10){
        best = stoll(num);
        cout << a << b << c << " " << d << c << e << " " << f << e << g << " " <<h<<g<<i<<" "<<j<<i<<b<< "\n";
        cout << (num) << "\n";
    }

    return best;
}

int main(){
    vector<int> options = {1,2,3,4,5,6,7,8,9,10};

    long long best = 0;

    for(int a : options){
        if(a>6) continue;
        for(int b : options){
            if (a==b || b==10) continue;
            for(int c : options){
                if (a==c || b==c || c==10) continue;
                int sum = a+b+c;
                if (sum > c+options[5]+options[6]) continue;

                for(int d : options){
                    if (a==d || b==d || c==d) continue;
                    if (a>d) continue;

                    for(int e : options){
                        for (int it : {a,b,c,d,10}) if(it==e) continue;
                        if (sum != d+c+e) continue;
        
                        for(int f : options){
                            for (int it : {a,b,c,d,e}) if(it==f) continue;
                            if(a>f) continue;

                            for(int g : options){
                                for (int it : {a,b,c,d,e,f,10}) if(it==g) continue;
                                if (sum != f+e+g) continue;

                                for(int h : options){
                                    for (int it : {a,b,c,d,e,f,g}) if(it==h) continue;
                                    if(a>h) continue;

                                    for(int i : options){
                                        for (int it : {a,b,c,d,e,f,g,h,10}) if(it==i) continue;
                                        for(int j : options){
                                            for (int it : {a,b,c,d,e,f,g,h,i}) if(it==j) continue;
                                            if(sum != h+g+i) continue;
                                            if(sum != j+i+b) continue;
                                            if(a>j) continue;

                                            best = check(best, a,b,c,d,e,f,g,h,i,j);

                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    cout << best << "\n";

    return 0;
}