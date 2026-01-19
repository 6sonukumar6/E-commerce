#include<iostream>
using namespace std;
int main() {
    char chr;
    cout<<"enter the char: ";
    cin>>chr;
    if((chr>='a' && chr<='z') || (chr>='A' && chr<'Z')) {
        if(chr=='a'||chr=='e'||chr=='i'||chr=='o'||chr=='u'||chr=='A'||chr=='E'||chr=='I'||chr=='O'||chr=='U'){
            cout<<"Vowel";
        } else {
            cout<<"consonant";
        }
    } else {
        cout<<"not a character";
    }
}