
#include <iostream>
using namespace std;

int main() {

    cout << "Q.1 Right Half Triangle:" << endl;
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "4" << j;
            if (j < i) cout << " ";
        }
        cout << endl;
    }
    cout << endl;

    cout << "Q.2 Floyd's Triangle:" << endl;
    int num = 1;
    for (int i = 1; i <= 4; i++) {
        for (int j = 1; j <= i; j++) {
            cout << num;
            if (j < i) cout << " ";
            num++;
        }
        cout << endl;
    }
    cout << endl;

    cout << "Q.3 Left Half Triangle:" << endl;
    int n = 5;
    for (int i = n; i >= 1; i--) {
        for (int s = 1; s < i; s++) {
            cout << "  ";
        }
        for (int j = i; j <= n; j++) {
            cout << j;
            if (j < n) cout << " ";
        }
        cout << endl;
    }
    cout << endl;

    cout << "Q.4 Inverted Left Half Triangle:" << endl;
    for (int i = 1; i <= 5; i++) {
        for (int s = 1; s < i; s++) {
            cout << "  ";
        }
        for (int j = i; j <= 5; j++) {
            if ((j - i) % 2 == 0)
                cout << "1";
            else
                cout << "0";
            if (j < 5) cout << " ";
        }
        cout << endl;
    }
    cout << endl;

    cout << "Q.5 Full Pyramid:" << endl;
    for (int i = 5; i >= 1; i--) {
        for (int s = i; s > 1; s--) {
            cout << "  ";
        }
        for (int j = i; j <= 5; j++) {
            cout << j;
            if (j < 5) cout << " ";
        }
        for (int j = 4; j >= i; j--) {
            cout << " " << j;
        }
        cout << endl;
    }
    cout << endl;

    cout << "Q.6 Custom Numeric Pattern:" << endl;
    int rows = 5;
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            cout << j;
            if (j < i) cout << " ";
        }
        if (i < rows) {
            int spaces = (rows - i) * 3;
            for (int s = 0; s < spaces; s++) cout << " ";
            // Right side: i down to 1
            for (int j = i; j >= 1; j--) {
                cout << " " << j;
            }
        } else {
            for (int j = i; j >= 1; j--) {
                cout << " " << j;
            }
        }
        cout << endl;
    }
    cout << endl;

    cout << "Q.7 Custom Alphabetic (Star) Pattern:" << endl;
    for (int j = 1; j <= 5; j++) {
        cout << "*";
        if (j < 5) cout << "  ";
    }
    cout << endl;
    cout << "*           *" << endl;
    for (int j = 1; j <= 5; j++) {
        cout << "*";
        if (j < 5) cout << "  ";
    }
    cout << endl;
    cout << "*" << endl;
    cout << "*" << endl;

    return 0;
}