#include<bits/stdc++.h>
using namespace std;
int main()
{
    map<string,int> mp;
    mp["tamim"] = 2;       
    mp["ramim"] = 500;
    mp["shamim"] = 50;
    if(mp.count("hamim"))
    {
        cout << "Ache";
    }
    else   
    {
        cout << "Nai";
    }  
    return 0;
}