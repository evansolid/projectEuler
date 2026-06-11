// Problem 59: XOR Decryption
// take in the message to be decrypted and then try keys to decrypt it
// Then sum the ascii values of the decrypted message

#include <iostream>
#include <fstream>
#include <bits/stdc++.h>

using namespace std;

// decrypt a message given a key
string decrypt(vector<int>& message, string input){
    // turn the input into ascii value key
    vector<int> key;
    for (char i : input){
        key.push_back(static_cast<int>(i));
    }

    // take the BITXOR of each value in the message, looping through key values
    int keySize = key.size();
    string output = "";

    for (int i = 0; i < message.size(); i++){
        int out = message[i] ^ key[i % keySize];
        output += static_cast<char>(out);
    }
    return output;
}

// check if a string contains any words from a list
bool verify(vector<string>& dict, string message){
    for (string word : dict){
        word = " "+word+" ";
        if (message.find(word) != string::npos){
            return true;
        }
    }
    return false;
}

int main() {
    // get in the text from the input and convert it to a list of integers
    string myText;
    ifstream myFile("input.txt");
    while(getline (myFile, myText)){
        stringstream ss(myText);
        string next;
        vector<int> message;

        // a list of words to look for to verify the message
        vector<string> dict = {"the","have","solve","euler","puzzle","complete","hard"};
        
        // split by commas
        while (getline(ss, next, ',')){
            message.push_back(stoi(next));
        }

        // loop through every key and print if solved
        for (char a : "abcdefghijklmnopqrstuvwxyz"){
            for (char b : "abcdefghijklmnopqrstuvwxyz"){
                for (char c : "abcdefghijklmnopqrstuvwxyz"){
                    string key = string()+a+b+c;

                    if(verify(dict, decrypt(message, key))){

                        // if it is the real message, sum the ascii values of the text
                        int count = 0;
                        for (char c : decrypt(message,key)){
                            count += static_cast<int>(c);
                        }
                        cout << count;
                        return 0;
                    }
                }
            }
        }
    }

    myFile.close();

    return 0;
}

// key: exp