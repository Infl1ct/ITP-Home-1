#include <iostream>

using namespace std;

int main(){
    int num, d;
    cout << "Enter number" << endl;
    cin >> num;

    for (int i=1; i <= (num/2); i++){
        if (num % i == 0){
            d += i;
        }
    }
    if (d == num){
        cout << num << " is a Perfect Number" << endl;
    }
    else{
        cout << num << " is not a Perfect Number" << endl;
    }

    return 0;
}