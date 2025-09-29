#include <iostream>

using namespace std;

int main(){
    int num, spaces;
    cout << "Enter the number" << endl;
    cin >> num;
    spaces = num-1;

    for (int i = 1; i <= num; i++){
        for (int j = 0 ; j <= spaces; j++ ){
            cout << " ";
        }

        for (int k = 1; k <= i; k++){
            cout << k;
            if (i == 1){
                continue;
            }
        }

        for (int l = i-1;l >= 1; l--){
            cout << l;
        }
        
        cout << endl;
        spaces--;
    }
}