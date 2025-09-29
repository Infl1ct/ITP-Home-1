#include <iostream>

using namespace std;

int main(){
    int n1, n2, d1, d2, d, n, s;
    string op;
    cout << "Enter the numerator and denominator of the first fraction: " << endl;
    cin >> n1 >> d1;
    cout << "Enter the numerator and denominator of the second fraction: " << endl;
    cin >> n2 >> d2;
    cout << "Choose operation (+, -, *, /): " << endl;
    cin >> op;

    if (op == "/"){
        n = n1*d2;
        d = n2*d1;
    }
    else{
        d = d1*d2;
        if (op == "*"){
            n = n1*n2;
        }
        else{
            n1 = n1*d2;
            n2 = n2*d1;
            if (op == "+"){
                n = n1 + n2;
            }
            else if (op == "-"){
                n = n1 - n2;
            }
        }
    }

    if (n < d){
        s = n;
    } else{
        s = d;
    }

    for (int i = 2; i <= s/2; i++){
        if ((n % i == 0) && (d % i == 0)){
            n /= i;
            d /= i;
            i = 2;
        }
    }

    cout << n << "/" << d << endl;

    return 0;
}