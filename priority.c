#include <stdio.h>

int main() {
    int n = 3;
    int bt[] = {10, 5, 8};
    int priority[] = {2, 1, 3};

    // Sorting by priority
    for(int i=0;i<n;i++) {
        for(int j=i+1;j<n;j++) {
            if(priority[i] > priority[j]) {
                int temp;

                temp = priority[i];
                priority[i] = priority[j];
                priority[j] = temp;

                temp = bt[i];
                bt[i] = bt[j];
                bt[j] = temp;
            }
        }
    }

    printf("Priority Scheduling Order:\n");
    for(int i=0;i<n;i++)
        printf("P%d (BT=%d, Priority=%d)\n", i+1, bt[i], priority[i]);

    return 0;
}