#include <stdio.h>
#include <stdlib.h>


void maxNUm() {
    float num, max = 0.0f;
    do {
        printf("Enter a number: \n");
        scanf("%f", &num);
        if (num > max) max = num;
    } while (num > 0);
    printf("largest number was %10f\n", max);
}

void GCD() {
    int n, m;
    printf("Enter the number : ");
    scanf("%d", &n);
    printf("enter second number:");
    scanf("%d", &m);

    while (n != 0) {
        int rem = m % n;
        m = n;
        n = rem;
    }
    printf("GCD is %d ", m);
}

void Fraction() {
    int a, b;
    printf("Enter fraction : ");
    scanf("%d/%d", &a, &b);
    int d = b;
    int c = a;
    while (a != 0) {
        int rem = b % a;
        b = a;
        a = rem;
    }

    printf("Fraction is %d/%d", c / b, d / b);
}

void broker() {
    float value, commission;
    do {
        printf("Enter value of trade : ");
        scanf("%f", &value);
        if (value < 2500.00) commission = 30.00 + .017 * value;
        else if (value < 6250.00) commission = 56.00 + .0066 * value;
        else if (value < 20000.00) commission = 76.00 + .0034 * value;
        else if (value < 50000.00) commission = 100.00 + .0022 * value;
        else if (value < 500000.00) commission = 155.00 + .0011 * value;
        else commission = 255.00 + .0009 * value;
        if (value < 39.00) commission = 39.00;
        printf("Commission is %.2f\n", commission);
    } while (value != 0);
}

void reverseNum() {
    int a;
    printf("Enter number : ");
    scanf("%d", &a);
    int c;
    int k;
    do {
        printf("%d", a % 10);
        a = a / 10;
    } while (a != 0);
}

/* The function below reverses the number provided by the user but different from the beforehand function it relies on mathematical processes
      and saves the reversed value in memory (the last one only printed the number in reversed order)  */
void reverseNum1() {
    int n;
    int rev;
    printf("Enter number : ");
    scanf("%d", &n);

    while (n > 0) {
        int last = n % 10;
        rev = (rev * 10) + last;
    }
    printf("Reverse is %d ", rev);
}

void evenSquare() {
    int n;
    printf("Enter number : ");
    scanf("%d", &n);
    for (int i = 2; i * i <= n; i += 2) {
        printf("%d ", i * i);
    }
}


void Squarec3() {
    int i, n, odd, square;
    printf("This program prints a table of squares.\n");
    printf("Enter number of entries in table: ");
    scanf("%d", &n);
    i = 1;
    odd = 3;
    for (square = 1; i <= n; odd + -2) {
        printf("%10d%10d\n", i, square);
        ++i;
        square += odd;
    }
}

// prints month days numbered
void calendar() {
    int days;
    int start;
    printf("enter number of days in month : ");
    scanf("%d", &days);
    printf("enter start day");
    scanf("%d", &start);

    for (int i = 1; i < start; i++) {
        printf("   ");
    }

    // start - 1 is required to not accidentaly print a new line character too soon and mess up the numbering of days
    for (int i = 1; i <= days; i++) {
        printf("%3d", i);
        if ((i + start - 1) % 7 == 0) printf("\n");
    }
}

/* objective was to optimize function. Fixed the loop since its enough to compare numbers
  from 2 up to square root of N. Did not compute sqrt of N but used the square of our counter
  two ways to exit loop either i iterates from 2 up to Square root of n or some i divides n at some point
  and we exit loop using break. after that we check condition why we left the loop if i * i is less or equal to
  n this means n is not a prime number in other case n is prime number and printed to the console
  also remember check for 1 since its neither prime nor composite one way to again optimize this is to
  use n / i and not i * i see isPrime1



 */

void isPrime() {
    int n;
    printf("Enter number : ");
    scanf("%d", &n);
    int i;
    if (n == 1) {
        printf("%d is neither prime nor a composite number", n);
        return;
    }
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) break;
    }
    if (i * i <= n) printf("%d is not a prime number and is divisible by %d ", n, i);
    else printf("%d is a prime number  ", n);
}


void isPrime1() {
    int m;
    printf("Enter number : ");
    if (scanf("%d", &m) != 1) return;
    int j;

    for (j = 2; j <= m / j; j++) {
        if (m % j == 0) break;
    }
    if (j * j <= m) printf("%d is not a prime number and is divisible by %d ", m, j);
    else printf("%d is a prime number  ", m);
}

// solution for 15 and 16 simple loop rewrites

void fiveten() {
    int l;
    int k;
    scanf("%d", &k);
    for (l = 0; k > 0; l++, k /= 2)
        ;
    printf("%d divisions were performed before reaching 0", l);
}

void sixten() {
    int t;
    printf(" enter number");
    scanf("%d", &t);
    if (t % 2 == 0) printf("%d is even",t);
    else printf("%d is odd", t);
}


int main() {
    //maxNUm();
    //GCD();
    // Fraction();
    // broker();
    //reverseNum();
    //evenSquare();
    //Squarec3();
    //calendar();
    //isPrime();
    //isPrime1();
    //fiveten();
    sixten();
}
