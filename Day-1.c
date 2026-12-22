//1. Add Two Numbers
#include <stdio.h>
int main(){
    int x;
    scanf("%d", &x);
    
    while(x--){
        int a, b;
        scanf("%d %d", &a, &b);
        printf("%d\n", a+b);
    }
    return 0;
}

//2. Find the Remainder

#include <stdio.h>

int main() {
	int x;
	scanf("%d \n", &x);
	while(x--){
	    int a, b;
	    scanf("%d %d", &a, &b);
	    printf("%d\n", a%b);
	}
	return 0;

}

//3. ID and Ship

#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t-->0) {
        char id;
        scanf(" %c", &id);
        
        if (id == 'B' || id == 'b') {
            printf("BattleShip\n");
        } else if (id == 'C' || id == 'c') {
            printf("Cruiser\n");
        } else if (id == 'D' || id == 'd') {
            printf("Destroyer\n");
        } else if (id == 'F' || id == 'f') {
            printf("Frigate\n");
        }
    }
    return 0;
}

//4. Gross Salary:

#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        double salary, hra, da, gross;
        scanf("%lf", &salary);
        
        if (salary < 1500) {
            hra = 0.10 * salary;
            da = 0.90 * salary;
        } else {
            hra = 500.0;
            da = 0.98 * salary;
        }
        
        gross = salary + hra + da;
        printf("%.2lf\n", gross);
    }
    return 0;
}

// 5.Vaild Triangle

#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);
        
        if (a + b + c == 180) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    return 0;
}

//6.Grade the steel:

#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        double hardness, carbon, tensile;
        scanf("%lf %lf %lf", &hardness, &carbon, &tensile);
        
        int c1 = (hardness > 50);
        int c2 = (carbon < 0.7);
        int c3 = (tensile > 5600);
        
        if (c1 && c2 && c3) {
            printf("10\n");
        } else if (c1 && c2) {
            printf("9\n");
        } else if (c2 && c3) {
            printf("8\n");
        } else if (c1 && c3) {
            printf("7\n");
        } else if (c1 || c2 || c3) {
            printf("6\n");
        } else {
            printf("5\n");
        }
    }
    return 0;
}

