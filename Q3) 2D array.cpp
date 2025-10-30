#include <stdio.h>

int main() {
    int marks, pass[10], fail[10];
    int i, p = 0, f = 0;
    float avgPass = 0, avgFail = 0;

    printf("Enter marks of students (-1 to stop):\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &marks);
        if (marks == -1)
            break;
        if (marks >= 5 && marks <= 10) {
            pass[p++] = marks;
        } else if (marks >= 0 && marks < 5) {
            fail[f++] = marks;
        }
    }

    printf("\nPassed students marks: ");
    for (i = 0; i < p; i++) {
        printf("%d ", pass[i]);
        avgPass += pass[i];
    }
    if (p > 0) avgPass /= p;

    printf("\nFailed students marks: ");
    for (i = 0; i < f; i++) {
        printf("%d ", fail[i]);
        avgFail += fail[i];
    }
    if (f > 0) avgFail /= f;

    printf("\nAverage (Pass) = %", avgPass);
    printf("\nAverage (Fail) = %f", avgFail);

    return 0;
}

