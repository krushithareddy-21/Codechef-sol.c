//Red and Green Light Game
#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int N, K;
        scanf("%d %d", &N, &K);

        int count = 0;

        for (int i = 0; i < N; i++) {
            int H;
            scanf("%d", &H);

            if (H > K) {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}

//2. Difficulty rating order

#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int N;
        scanf("%d", &N);

        int arr[N];

        for (int i = 0; i < N; i++) {
            scanf("%d", &arr[i]);
        }

        int isNonDecreasing = 1;

        for (int i = 1; i < N; i++) {
            if (arr[i] < arr[i - 1]) {
                isNonDecreasing = 0;
                break;
            }
        }

        if (isNonDecreasing == 1) {
            printf("Yes\n");
        } else {
            printf("No\n");
        }
    }

    return 0;
}

//3. Second Largest
#include <stdio.h>

int secondLargest(int a, int b, int c) {
    if ((a >= b && a <= c) || (a >= c && a <= b))
        return a;
    else if ((b >= a && b <= c) || (b >= c && b <= a))
        return b;
    else
        return c;
}

int main() {
    int T, A, B, C;
    scanf("%d", &T);

    while (T--) {
        scanf("%d %d %d", &A, &B, &C);
        printf("%d\n", secondLargest(A, B, C));
    }

    return 0;
}
//4. Minimum no. of coins
#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int X;
        scanf("%d", &X);

        if (X % 5 != 0) {
            printf("-1\n");
        }
        else if (X % 10 == 0) {
            printf("%d\n", X / 10);
        }
        else {
            printf("%d\n", (X / 10) + 1);
        }
    }

    return 0;
}

//5.Speed limit test
#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int A, X, B, Y;
        scanf("%d %d %d %d", &A, &X, &B, &Y);

        if (A * Y > B * X) {
            printf("ALICE\n");
        }
        else if (A * Y < B * X) {
            printf("BOB\n");
        }
        else {
            printf("EQUAL\n");
        }
    }

    return 0;
}