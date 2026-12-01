#include <stdio.h>
int main (void){
    int n , ns=1;
    scanf("%i",&n);
    for(int i=0;i<n;i++){
        printf("%i",ns);
        ns+=2;
    }
    return 0;
}