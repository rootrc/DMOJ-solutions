#include <bits/stdc++.h>

using namespace std;

string s;

int main(){
    cin >> s;
    while(s!="TTYL"){
        if(s== "CU") s = "see you";
        else if(s == ":-)") s = "I'm happy";
        else if(s == ":-(") s = "I'm unhappy";
        else if(s == ";-)") s = "wink";
        else if(s == ":-P") s = "stick out my tongue";
        else if(s == "(~.~)") s = "sleepy";
        else if(s == "TA") s = "totally awesome";
        else if(s == "CCC") s = "Canadian Computing Competition";
        else if(s == "CUZ") s = "because";
        else if(s == "TY") s = "thank-you";
        else if(s == "YW") s = "you're welcome";
        else if(s == "TTYL") s = "talk to you later";
        cout << s << "\n";
        cin >> s;
    }
    cout << "talk to you later" << endl;
}