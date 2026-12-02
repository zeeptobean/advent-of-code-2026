#include <stdio.h>
int arr[260];
int mapper[6];
int main() {
    freopen("input_part2.txt", "r", stdin);
    arr['o'] = 1;
    arr['y'] = 2;
    arr['g'] = 3;
    arr['b'] = 4;
    arr['v'] = 5;
    char c; int ans = 0, cur = 0;
    while(scanf("%c", &c) != EOF) {
        mapper[arr[c]]++;
    }
    ans += mapper[0]*6;
    for(int i=5; i > 0; i--) {
        if(mapper[i] > 0) {
            ans += (i-cur+6) % 6;
            ans += (mapper[i]-1)*6;
            cur = i;
        }
    }
    printf("%d", ans);
}