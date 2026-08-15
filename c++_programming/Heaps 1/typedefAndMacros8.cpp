#include<iostream>
#include<queue>
using namespace std;

typedef int Integer;
typedef long long ll;
typedef pair<int, int> pi;

#define PI 3.14
#define SQUARE(x) ((x) * (x))

int main(){
    // typedef is a C/C++ keyword used to create an alternative name (alias) for an existing data type.
    // typedef existing_type new_name;
    Integer x = 10;
    cout << x<<endl;

    ll y = 10000000000;
    cout << y<<endl;

    priority_queue<pi, vector<pi>, greater<pi> >pq;


    // A macro is a piece of code or a value that is defined using the #define preprocessor directive.
    // The preprocessor replaces the macro with its defined value/code before the actual compilation takes place
    // #define macro_name replacement
    cout << PI<<endl;
    cout << SQUARE(5)<<endl;

}