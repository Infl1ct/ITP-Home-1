#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    int num;
    double fx, fa, mid, a= 0, b;
    bool found = false;

    cout << "Enter number" << endl;
    cin >> num;

    if (num < 1){
        b = 1;
    } else {
        b = num;
    }

    while (found == false){
        mid = (double) (a + b)/2;
        fx = (mid*mid) - num;
        fa = (a*a) - num;

        if (fx >= -0.01 && fx <= 0.01){
            cout << "The approximate square root is: " << fixed << setprecision(2) << mid << endl;
            found= true;
        }
        else{
            if ((fx > 0 && fa > 0) || (fx < 0 && fa < 0)){
                a = mid;
            } else{
                b = mid;
            }
        }
    }

    return 0;
}