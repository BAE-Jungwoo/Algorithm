#include <string>
#include <vector>
using namespace std;

long long arr[2001] = {0, };

long long Repeat(int n) {
    arr[1] = 1; arr[2] = 2;
    int i = 3;
    
    if (n == 1 || n == 2)
        return arr[n];
    
    while (i <= n) {
        arr[i] = (arr[i - 2] + arr[i - 1]) % 1234567;
        if (i == n)
           return arr[i];
        i++;
    }
}

long long solution(int n) {
    long long answer = 0;
    answer = Repeat(n);
    return answer;
}