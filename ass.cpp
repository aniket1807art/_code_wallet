#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main() {
    string s, sub;
    char oldchar, newchar;
    int pos, n;
    cout<<"Enter String";
    getline(cin, s);
    cout<<"Character to replace and replacement :";
    cin>>oldchar>>newchar;
    for(char&c:s)
    if(c==oldchar) c=newchar;
    cout<<"After replacement :"<<s<<endl;
    cout<<"Substring to insert and postion :";
    cin>>sub>>pos;
      if(pos>=0 && pos<=(int)s.size())
        s.insert(pos, sub);
         cout<<"Postion and number of characters to erase :";
    cin>>pos>>n;
          if(pos>=0 && pos<=(int) s.size() && n>=0)
          s.erase(pos, n);
           cout<<"After erase :"<<s<<endl;
           
    return 0;
}