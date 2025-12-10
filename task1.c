#include <stdio.h>

int stairs(int n){

    if(n == 0 || n == 1 || n == 2) return n;
    return stairs(n-1) + stairs(n-2);

}

int main(){

    int n;
    scanf("%d", &n);
    printf("Ways to climb %d steps are: %d", n, stairs(n));

    return 0;
}