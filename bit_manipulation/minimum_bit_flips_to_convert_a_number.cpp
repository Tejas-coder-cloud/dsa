#include <bits/stdc++.h>
using namespace std;
int binaryToInt(const string& s) 
{
    int val = 0;
    for (char c : s) 
    {
        val = val * 2 + (c - '0');
    }
    return val;
}
int main() 
{
    string s_bin, e_bin;
    cout << "Enter start (binary): ";
    cin >> s_bin;
    cout << "Enter end (binary): ";
    cin >> e_bin;
    int start = binaryToInt(s_bin);
    int end = binaryToInt(e_bin);
    unsigned int ans = start ^ end;
    int count = 0;
    for (int i = 0; i < 32; i++) 
    {
        if (ans & (1U << i)) 
        {
            count++;
        }
    }
    cout << "The number of bits to be flipped is: " << count << endl;
    return 0;
}