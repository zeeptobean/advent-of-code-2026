#include <stdio.h>
int arr[260];
int main() {
    freopen("input.txt", "r", stdin);
    arr['o'] = 1;
    arr['y'] = 2;
    arr['g'] = 3;
    arr['b'] = 4;
    arr['v'] = 5;
    char c; int ans = 0, cur = 0;
    while(scanf("%c", &c) != EOF) {
        ans += (arr[c]-cur+6) % 6;
        ans += (!(arr[c]-cur)) * 6;
        cur = arr[c];
    }
    printf("%d", ans);
}