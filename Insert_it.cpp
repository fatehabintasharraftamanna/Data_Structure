#include <iostream>
using namespace std;
int main() {
    int N, M, X;
    cin >> N;

    int A[N];
    for(int i = 0; i < N; i++) {
        cin >> A[i];
    }
    cin >> M;
    int B[M];
    for(int i = 0; i < M; i++) {
        cin >> B[i];
    }
    cin >> X;
    int C[N + M];
    int k = 0;
    for(int i = 0; i < X; i++) {
        C[k++] = A[i];
    }
    for(int i = 0; i < M; i++) {
        C[k++] = B[i];
    }
    for(int i = X; i < N; i++) {
        C[k++] = A[i];
    }
    for(int i = 0; i < N + M; i++) {
        cout << C[i] << " ";
    }
    return 0;
}