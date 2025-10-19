#include <stdio.h>

int main() {
 int n;
 int count=0;
 scanf("%d", &n);
 for(int i=1; i<=n; i++) {
    if(n%i==0) {
        count++;
    }
 }
 if(count>=2){
    printf("%d is a prime number\n", count);
    printf("Sum of digits: %d\n", count);
 } else {
    printf("%d it is not a prime number\n", count);
 }
    return 0;
}
