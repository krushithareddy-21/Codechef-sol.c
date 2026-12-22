//1.Sum of First and Last Digit
#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);
        int lastDigit = n % 10;
        int firstDigit = n;
        while (firstDigit >= 10) {
            firstDigit = firstDigit / 10;
        }
        printf("%d\n", firstDigit + lastDigit);
    }

    return 0;
}

//2.Sum of Digits

#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        int sum = 0;
        while (n > 0) {
            sum = sum + (n % 10);
            n = n / 10;
        }

        printf("%d\n", sum);
    }

    return 0;
}

//3. Reverse the Number

#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        int rev = 0;
        while (n > 0) {
            rev = (rev * 10) + (n % 10);
            n = n / 10;
        }

        printf("%d\n", rev);
    }

    return 0;
}

//4.How many digits do i have?

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    if (n < 0) {
        n = -n;
    }

    if (n >= 0 && n <= 9) {
        printf("1\n");
    } else if (n >= 10 && n <= 99) {
        printf("2\n");
    } else if (n >= 100 && n <= 999) {
        printf("3\n");
    } else {
        printf("More than 3 digits\n");
    }

    return 0;
}

//5. Spillting candies

#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        long long int n, k;
        scanf("%lld %lld", &n, &k);

        if (k == 0) {
            printf("0 %lld\n", n);
        } else {
            printf("%lld %lld\n", n / k, n % k);
        }
    }

    return 0;
}
