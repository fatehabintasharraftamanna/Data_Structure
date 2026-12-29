#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    int A[N];

    for(int i = 0; i < N; i++) {
        cin >> A[i];
    }

    bool found = false;

    for(int i = 0; i < N; i++) {
        for(int j = i + 1; j < N; j++) {
            if(A[i] == A[j]) {
                found = true;
                break;
            }
        }
        if(found) break;
    }

    if(found)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}