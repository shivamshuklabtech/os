#include <stdio.h>

// FCFS
void fcfs(int n, int bt[]) {
    int wt[n], tat[n];
    wt[0] = 0;

    for(int i = 1; i < n; i++)
        wt[i] = wt[i-1] + bt[i-1];

    for(int i = 0; i < n; i++)
        tat[i] = wt[i] + bt[i];

    printf("\nFCFS:\n");
    for(int i = 0; i < n; i++)
        printf("P%d WT=%d TAT=%d\n", i+1, wt[i], tat[i]);
}

// SJF
void sjf(int n, int bt[]) {
    int wt[n], tat[n];

    // Sorting
    for(int i=0;i<n;i++) {
        for(int j=i+1;j<n;j++) {
            if(bt[i] > bt[j]) {
                int temp = bt[i];
                bt[i] = bt[j];
                bt[j] = temp;
            }
        }
    }

    wt[0] = 0;
    for(int i=1;i<n;i++)
        wt[i] = wt[i-1] + bt[i-1];

    for(int i=0;i<n;i++)
        tat[i] = wt[i] + bt[i];

    printf("\nSJF:\n");
    for(int i=0;i<n;i++)
        printf("P%d WT=%d TAT=%d\n", i+1, wt[i], tat[i]);
}

int main() {
    int n = 4;
    int bt[] = {5, 3, 8, 6};

    fcfs(n, bt);
    sjf(n, bt);

    return 0;
}