//1. Linear search in array
#include <stdio.h>

int main() {
    int n;
    scanf("%d",&n);
    int x;
    scanf("%d", &x);
    int found=0;
    int arr[n];
    for(int i=0; i<n;i++){
    scanf("%d",&arr[i]);
    
      if (arr[i]==x){
        found=1;
        break;
      }
    }
    
    if(found==1){
        printf("Yes\n");
    }else{
        printf("No\n");
    }
    return 0;
}

//2.Linear search in string:
#include <stdio.h>

int main() {
    char str[50];
    char x;
    int found = 0;

    scanf("%s", str);
    scanf(" %c", &x);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == x) {
            printf("%d", i);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("-1");
    }

    return 0;
}

//3.Miscellanous Linear search:
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[n][2];

    for (int i = 0; i < n; i++) {
        scanf("%d %d", &arr[i][0], &arr[i][1]);
    }

    int a, b;
    scanf("%d %d", &a, &b);

    int found = 0;

    for (int i = 0; i < n; i++) {
        if ((arr[i][0] == a && arr[i][1] == b) ||
            (arr[i][0] == b && arr[i][1] == a)) {
            found = 1;
            break;
        }
    }

    if (found == 1) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }

    return 0;
}

//4.Find smallest Absolute Difference:
#include <stdio.h>

int main() {
    int n, k;
    scanf("%d %d", &n, &k);

    int arr[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int diff, minDiff;
    int answer = arr[0];

    // Difference of first element
    if (arr[0] > k)
        minDiff = arr[0] - k;
    else
        minDiff = k - arr[0];

    for (int i = 1; i < n; i++) {

        if (arr[i] > k)
            diff = arr[i] - k;
        else
            diff = k - arr[i];

        if (diff < minDiff || (diff == minDiff && arr[i] < answer)) {
            minDiff = diff;
            answer = arr[i];
        }
    }

    printf("%d\n", answer);

    return 0;
}

//5.Find the insert position
#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int n, target;
        scanf("%d %d", &n, &target);

        int arr[n];

        for (int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }

        int lo = 0;
        int hi = n - 1;

        while (lo <= hi) {
            int mid = (lo + hi) / 2;

            if (arr[mid] == target) {
                lo = mid;
                break;
            }
            else if (arr[mid] < target) {
                lo = mid + 1;
            }
            else {
                hi = mid - 1;
            }
        }

        printf("%d\n", lo);
    }

    return 0;
}

//6.Coins and triangles
#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int N;
        scanf("%d", &N);

        int height = 0;
        int coins = 0;

        while (coins + height + 1 <= N) {
            height++;
            coins = coins + height;
        }

        printf("%d\n", height);
    }

    return 0;
}

//7.Uncle Johny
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

        int K;
        scanf("%d", &K);

        int johnny = arr[K - 1];
        int count = 1;

        for (int i = 0; i < N; i++) {
            if (arr[i] < johnny) {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}
