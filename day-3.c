//1. Small Factorial
#include <stdio.h>

int main() {
    int T, N;
    scanf("%d", &T);

    while (T--) {
        long long fact = 1;
        scanf("%d", &N);

        for (int i = 1; i <= N; i++) {
            fact = fact * i;
        }

        printf("%lld\n", fact);
    }

    return 0;
}

//2. Smallest No. of Notes

#include <stdio.h>

int notes(int n) {
    if (n == 0)
        return 0;

    if (n >= 100)
        return 1 + notes(n - 100);
    else if (n >= 50)
        return 1 + notes(n - 50);
    else if (n >= 10)
        return 1 + notes(n - 10);
    else if (n >= 5)
        return 1 + notes(n - 5);
    else if (n >= 2)
        return 1 + notes(n - 2);
    else
        return 1 + notes(n - 1);
}

int main() {
    int T, N;
    scanf("%d", &T);

    while (T--) {
        scanf("%d", &N);
        printf("%d\n", notes(N));
    }

    return 0;
}

//3.Factorial
#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        long long N;
        scanf("%lld", &N);

        long long ans = 0;
        long long power = 5;

        while (power <= N) {
            ans += N / power;
            power *= 5;
        }

        printf("%lld\n", ans);
    }

    return 0;
}

//4.Codechef: difficulty:1250: Subtraction Game 1

#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int N;
        scanf("%d", &N);

        int ans, x;
        scanf("%d", &ans);

        for (int i = 1; i < N; i++) {
            scanf("%d", &x);
            ans = gcd(ans, x);
        }

        printf("%d\n", ans);
    }

    return 0;
}