// Problem 102: Triangle Containment
// calculate the area of the triangle, then the area of the three subtriangles, check if they are equal
// references from geeksforgeeks and w3schools were used to find a solution

#include <iostream>
#include <fstream>
#include <bits/stdc++.h>

using namespace std;

float area(int x1, int y1, int x2, int y2, int x3, int y3){
    return abs((x1*(y2-y3) + x2*(y3-y1) + x3*(y1-y2)) / 2.0);
}

int main() {
    string myText;

    ifstream myFile("input.txt");

    int count = 0;

    while(getline (myFile, myText)){

        stringstream ss(myText);

        string cord;
        vector<int> cords;

        while (getline(ss, cord, ',')){
            cords.push_back(stoi(cord));
        }

        float A1 = area(cords[0],cords[1],cords[2],cords[3],cords[4],cords[5]);
        float A2 = area(0,0,cords[2],cords[3],cords[4],cords[5]);
        float A3 = area(cords[0],cords[1],0,0,cords[4],cords[5]);
        float A4 = area(cords[0],cords[1],cords[2],cords[3],0,0);

        if(A1 == A2+A3+A4){
            count++;
        }
    }

    myFile.close();

    cout << count << "\n";
    return 0;
}