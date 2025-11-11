#include <stdio.h>

int main(){
    int a , b, c;
    printf("Enter three-digit numbers:\n ");
    scanf("%d %d %d",&a , &b , &c);

    if(a > b && a >c)
    {
        printf("%d is Greater Then %d and %d",a,b,c);
    }
    else if(b > a && b > c)
    {
        printf("%d is Greater Then %d and %d",b,a,c);
        
    }
    else if(c > a && c > b){
        
        printf("%d is Greater Then %d and %d",c,a,b);
    }
    else
    {
        printf("Two Or More Numbers Are same");
    }
    return 0;
}