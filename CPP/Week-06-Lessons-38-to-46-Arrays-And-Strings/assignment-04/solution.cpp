#include <iostream>
using namespace std;
int main() {
    // !هنا ممكن اعمل شرط واحد واغير قيم ال example فقط
    // !انا عامل كل واحد لوحدو عشان اشوف كل القيم في المثال

    //Example 1

    int vals[]{100, 200, 250, 400, 200};

    if (vals[0] + vals[4] > vals[2]){
        cout<<"First Number + Last Number Is Larger Than Middle Number\n";
        cout<<vals[0]<<" + "<<vals[4]<<" = "<<vals[0]+vals[4]<<endl;
        cout<<vals[0] + vals[4]<<" > "<< vals[2]<<endl;
    }
    else if (vals[1] + vals[3] > vals[2]){
        cout<<"Second Number + Before Last Number Is Larger Than Middle Number\n";
        cout<<vals[1]<<" + "<< vals[3]<<" = "<< vals[1]+vals[3]<<endl;
        cout<<vals[1] + vals[3]<<" > "<< vals[2]<<endl;
    }
    else{
        cout<<vals[2]<<endl;
    }

    // Needed Output
    // "First Number + Last Number Is Larger Than Middle Number"
    // "100 + 200 = 300"
    // "300 > 250"

    //Example 2

    int vals[]{100, 200, 500, 400, 200};

    if (vals[0] + vals[4] > vals[2]){
        cout<<"First Number + Last Number Is Larger Than Middle Number\n";
        cout<<vals[0]<<" + "<<vals[4]<<" = "<<vals[0]+vals[4]<<endl;
        cout<<vals[0] + vals[4]<<" > "<< vals[2]<<endl;
    }
    else if (vals[1] + vals[3] > vals[2]){
        cout<<"Second Number + Before Last Number Is Larger Than Middle Number\n";
        cout<<vals[1]<<" + "<< vals[3]<<" = "<< vals[1]+vals[3]<<endl;
        cout<<vals[1] + vals[3]<<" > "<< vals[2]<<endl;
    }
    else{
        cout<<vals[2]<<endl;
    }

    // Needed Output
    // "Second Number + Before Last Number Is Larger Than Middle Number"
    // "200 + 400 = 600"
    // "600 > 500"

    // Example 3

    int vals[]{100, 200, 600, 400, 200};

    if (vals[0] + vals[4] > vals[2]){
        cout<<"First Number + Last Number Is Larger Than Middle Number\n";
        cout<<vals[0]<<" + "<<vals[4]<<" = "<<vals[0]+vals[4]<<endl;
        cout<<vals[0] + vals[4]<<" > "<< vals[2]<<endl;
    }
    else if (vals[1] + vals[3] > vals[2]){
        cout<<"Second Number + Before Last Number Is Larger Than Middle Number\n";
        cout<<vals[1]<<" + "<< vals[3]<<" = "<< vals[1]+vals[3]<<endl;
        cout<<vals[1] + vals[3]<<" > "<< vals[2]<<endl;
    }
    else{
        cout<<vals[2]<<endl;
    }

    // Needed Output
    // "Middle Number Is The Largest"
    // "600"
}
