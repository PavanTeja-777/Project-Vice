// This is a C++ code to find out whether the given number is Palindrome or not
// This is a two pointers approach
// we init two pointers left as l and right as r
// as soon as we see if the two l, r pointers not pointing towards same char we say the given number is not palindrome
// and we increase the left pointer and descrease the right pointer
// if we successfully crossed half the string, we can say that it's palindrome

#include<bits/stdc++.h>
using namespace std;

int main(){
    string n;
    cin >> n;
    int l = 0, r = n.size() - 1;
    while(l<=r){
        if(n[l] != n[r]){
            cout << "Not Palindrome\n";
            return 0;
        }
        l++; r--;
    }
    cout << "Palindrome\n";
    return 0;
}
