#include <stdio.h>

int main() {
    int n = 3, tq = 2;
    int bt[] = {5, 4, 2};
    int rem_bt[10], time = 0;

    for(int i=0;i<n;i++)
        rem_bt[i] = bt[i];

    while(1) {
        int done = 1;
        for(int i=0;i<n;i++) {
            if(rem_bt[i] > 0) {
                done = 0;
                if(rem_bt[i] > tq) {
                    time += tq;
                    rem_bt[i] -= tq;
                } else {
                    time += rem_bt[i];
                    printf("P%d completed at %d\n", i+1, time);
                    rem_bt[i] = 0;
                }
            }
        }
        if(done) break;
    }
    return 0;
}