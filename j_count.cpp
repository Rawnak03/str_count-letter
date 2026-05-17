#include<iostream>
using namespace std;

int main(){

    string s;
    cin >> s;

    for(char ch='a'; ch<='z'; ch++){

        int count = 0;

        for(int i=0; i<s.size(); i++){

            if(s[i] == ch){
                count++;
            }
        }

        if(count > 0){
            cout << ch << " : " << count << endl;
        }
    }
}





