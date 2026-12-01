#include <stdio.h>
int arr[1000];

int main() {
    freopen("input.txt", "r", stdin);
    int m1 = -1, m2 = -1, m3 = -1, s1 = -1, s2 = -1, s3 = -1, tmp;
    while(scanf("%d", &tmp) != EOF) {
        arr[tmp]++;
    }
    for(int i=0; i < 1000; i++) {
        tmp = arr[i];
        if(tmp > m1) {
            m3 = m2;
            m2 = m1;
            m1 = tmp;
            s3 = s2;
            s2 = s1;
            s1 = i;
        } else if(tmp > m2) {
            m3 = m2;
            m2 = tmp;
            s3 = s2;
            s2 = i;
        } else if(tmp > m3) {
            m3 = tmp;
            s3 = i;
        }
    }
    printf("%d %d %d\n", s1, s2, s3);
    printf("%d\n", s1*s2*s3);
}