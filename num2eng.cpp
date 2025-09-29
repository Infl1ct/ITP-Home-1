#include <iostream>

using namespace std;

int main(){
    int num, first, sec, a, b ,c, d;
    bool th;
    string last[] = {"", "one ", "two ", "three ", "four ", "five ", "six ", "seven ", "eight ", "nine ", "", "eleven ", "twelve ", "thirteen ", "fourteen ", "fifteen ", "sixteen ", "seventeen ", "eighteen ", "nineteen "};
    string tens[] = {"", "ten ", "twenty ", "thirty ", "fourty ", "fifty ", "sixty ", "seventy ", "eighty ", "ninety "};

    cout << "Enter number to be converted" << endl;
    cin >> num;

    if (num < 0){
        cout << "negative ";
        num *= -1;
    }

    if (num >= 1000){
        first = num / 1000;
        a = first / 100;
        b = (first % 100) / 10;
        c = first % 10;

        if (a != 0){
            cout << last[a] << "hundred ";
        }
        
        cout << tens[b] << last[c] << "thousand ";
    }    
    sec = num % 1000;
    a = sec / 100;
    b = (sec %100) / 10;
    c = sec % 10;
    d = sec % 100;

    if (a != 0){
        cout << last[a] << "hundred ";
    }
    if (d < 20 && d != 10){
        cout << last[d] << endl; 
    } else{
        cout << tens[b] << last[c] << endl;
    }

    return 0;
}