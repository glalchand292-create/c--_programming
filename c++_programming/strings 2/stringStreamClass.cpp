#include<iostream>
#include<string>
#include<sstream>
using namespace std;
int main(){
    string str = "raghav is a maths teacher";
    stringstream ss(str); // str ko stream mein store kr diya taaki word by word utha sku (not spaces)
    string temp;  // store -> ss mein se word by word ko uthayega

    while(ss>>temp){ // ss se input leraha hu temp mein.
        cout<<temp<<endl;
    }
}