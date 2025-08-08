#include <iostream>
#include <string>
#include <fstream>
#include <algorithm>
using namespace std;
int main()
{
    //4
    /*char C;
    string S, S0;
    cout << "Enter char C: ";
    cin >> C;
    cin.ignore();
    cout << "Enter string S: ";
    getline(cin, S);
    cout << "Enter string S0: ";
    getline(cin, S0);
    for (int i = 0; i < S.length(); i++) {
        if (S[i] == C) {
            S.insert(i, S0);
            i += S0.length();
        }
    }
    cout << "Result: " << S << endl;*/
    //5
    /*char C;
    string S, S0;
    cout << "Enter char C: ";
    cin >> C;
    cin.ignore();
    cout << "Enter string S: ";
    getline(cin, S);
    cout << "Enter string S0: ";
    getline(cin, S0);
    for (int i = 0; i < S.length(); i++) {
        if (S[i] == C) {
            S.insert(i + 1, S0);
            i += S0.length();
        }
    }
    cout << "Result: " << S << endl;*/
    //7
    /*string S, S0;
    cout << "Enter string S: ";
    getline(cin, S);
    cout << "Enter string S0: ";
    getline(cin, S0);
    int count = 0, pos = 0;
    while ((pos = S.find(S0, pos)) != -1) {
        count++;
        pos += S0.length();
    }
    cout << "=> " << count << endl;*/
    //8
    /*string S, S0;
    cout << "Enter S: ";
    getline(cin, S);
    cout << "Enter S0: ";
    getline(cin, S0);
    int pos = S.find(S0);
    if (pos != -1) {
        S.erase(pos, S0.length());
    }
    cout << "Result: " << S << endl;*/
    //9
    /*string S, S0;
    cout << "Enter S: ";
    getline(cin, S);
    cout << "Enter S0: ";
    getline(cin, S0);
    int pos = 0;
    while ((pos = S.find(S0, pos)) != -1) {
        S.erase(pos, S0.length());
    }
    cout << "Result: " << S << endl;*/
    //10
    /*string S, S1, S2;
    cout << "Enter S: ";
    getline(cin, S);
    cout << "Enter S1: ";
    getline(cin, S1);
    cout << "Enter S2: ";
    getline(cin, S2);
    int pos = S.find(S1);
    if (pos != -1)
    {
        S.erase(pos, S1.length());
        S.insert(pos, S2);
    }
    cout << "Result: " << S << endl;*/
    //11
    /*string S, S1, S2;
    cout << "Enter S: ";
    getline(cin, S);
    cout << "Enter S1: ";
    getline(cin, S1);
    cout << "Enter S2: ";
    getline(cin, S2);
    int pos = 0;
    while ((pos = S.find(S1, pos)) != -1) {
        S.erase(pos, S1.length());
        S.insert(pos, S2);
        pos += S2.length();
    }
    cout << "Result: " << S << endl;*/
    //12
    /*string S, res = "";
    cout << "Enter S: ";
    getline(cin, S);
    for (int i = 0; i < S.length(); i++) {
        if (i % 2 == 0) res += S[i];
    }
    for (int i = S.length() - 1; i >= 0; i--) {
        if (i % 2 == 1) res += S[i];
    }
    cout << "Result: " << res << endl;*/
    //13
    /*string S, res = "";
    cout << "Enter encrypted: ";
    getline(cin, S);
    int k = S.length() / 2;
    string first = S.substr(0, k);   
    string second = S.substr(k);    
    reverse(second.begin(), second.end());
    int i1 = 0, i2 = 0;
    for (int i = 0; i < S.length(); i++) {
        if (i % 2 == 0) res += first[i1++];
        else res += second[i2++];
    }
    cout << "Decrypted: " << res << endl;*/
    //16
    /*ifstream SA("SA.txt");
    ifstream SB("SB.txt"); 
    ifstream SC("SC.txt");
    ofstream SD("SD.txt");
    int a, b, c;
    if (SA.is_open() && SB.is_open() && SC.is_open())
    {
        while (SA >> a && SB >> b && SC >> c)
        {
            SD << a << " " << b << " " << c << " ";
        }
    }
    SA.close(); 
    SB.close(); 
    SC.close(); 
    SD.close();*/
    //17
    /*ifstream f("dates.txt");
    ofstream fd("days.txt");
    ofstream fm("months.txt");
    string line;
    while (getline(f, line))
    {
        if (line.size() >= 10)
        {
            fd << line.substr(0, 2) << endl;
            fm << line.substr(3, 2) << endl;
        }
    }
    f.close(); 
    fd.close(); 
    fm.close();*/
    //28
    /*ifstream f("dates.txt");
    ofstream summer("summer.txt");
    string line;
    while (getline(f, line))
    {
        string mm = line.substr(3, 2);
        if (mm == "06" || mm == "07" || mm == "08")
        {
            summer << line << endl;
        }
    }
    f.close(); 
    summer.close();*/
    //20
    ifstream f("f.txt");
    ofstream g("g.txt");
    int var;
    cout << "Enter 1 or 2: ";
    cin >> var;
    string surname, name, patr;
    while (f >> surname >> name >> patr)
    {
        if (var == 1)
        {
            g << name << " " << patr << " " << surname << endl;
        }
        else if (var == 2)
        {
            g << surname << " " << name[0] << "." << patr[0] << "." << endl;
        }
    }
    f.close(); 
    g.close(); 
}
