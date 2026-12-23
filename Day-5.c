//Too many floors:
#include <stdio.h>

int main() {
    int T, X, Y;
    scanf("%d", &T);

    while (T--) {
        scanf("%d %d", &X, &Y);

        int floorX, floorY;

        if (X % 10 == 0)
            floorX = X / 10;
        else
            floorX = X / 10 + 1;

        if (Y % 10 == 0)
            floorY = Y / 10;
        else
            floorY = Y / 10 + 1;

        if (floorX > floorY)
            printf("%d\n", floorX - floorY);
        else
            printf("%d\n", floorY - floorX);
    }

    return 0;
}

//2.Chessboard Distance
#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    for (int i = 0; i < T; i++) {
        int x1, y1, x2, y2;
        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);

        int x = x1 - x2;
        int y = y1 - y2;

        if (x < 0)
            x = -x;

        if (y < 0)
            y = -y;

        if (x > y)
            printf("%d\n", x);
        else
            printf("%d\n", y);
    }

    return 0;
}

//3.Sasta Shark Tank
#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    for (int i = 0; i < T; i++) {
        int A, B;
        scanf("%d %d", &A, &B);

        if (A * 2 > B)
            printf("FIRST\n");
        else if (A * 2 < B)
            printf("SECOND\n");
        else
            printf("ANY\n");
    }

    return 0;
}

//4. The Squid Game
#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    for (int t = 0; t < T; t++) {
        int N;
        scanf("%d", &N);

        int arr[N];
        int sum = 0;
        int min;

        for (int i = 0; i < N; i++) {
            scanf("%d", &arr[i]);

            sum += arr[i];

            if (i == 0)
                min = arr[i];
            else if (arr[i] < min)
                min = arr[i];
        }

        printf("%d\n", sum - min);
    }

    return 0;
}

//5. Codechef Streak
#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        int a[n], b[n];

        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }

        for (int i = 0; i < n; i++) {
            scanf("%d", &b[i]);
        }

        int currentOm = 0, maxOm = 0;
        int currentAddy = 0, maxAddy = 0;

        for (int i = 0; i < n; i++) {
            if (a[i] > 0)
                currentOm++;
            else
                currentOm = 0;

            if (currentOm > maxOm)
                maxOm = currentOm;

            if (b[i] > 0)
                currentAddy++;
            else
                currentAddy = 0;

            if (currentAddy > maxAddy)
                maxAddy = currentAddy;
        }

        if (maxOm > maxAddy)
            printf("OM\n");
        else if (maxAddy > maxOm)
            printf("ADDY\n");
        else
            printf("DRAW\n");
    }

    return 0;
}
